 /* Export Fiber-number, position of random vertex per fiber */
 void Simul::reportFiberRandomPoint(std::ostream& out) const
 {
     out << COM << "identity" << SEP << repeatXYZ("pos") << SEP << "curvature";
     std::mt19937 rng(1);
     // list fibers in the order of the inventory:
     for ( Fiber const* fib = fibers.firstID(); fib; fib = fibers.nextID(fib) )
     {
         out << COM << "fiber " << fib->reference() 
             << "  " << fib->segmentation();
         std::uniform_int_distribution<> dis(0, fib->nbPoints());
         int index = dis(rng);
         out << LIN << fib->identity();
         out << SEP << fib->posP(index);
         out << SEP << fib->curvature(index);
     }
 }
 
