/*
 * XREFs of ??_GCDUIView@@UEAAPEAXI@Z @ 0x1801BEAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDUIView@@UEAA@XZ @ 0x1801BEB10 (--1CDUIView@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDUIView *__fastcall CDUIView::`scalar deleting destructor'(CDUIView *this, char a2)
{
  CDUIView::~CDUIView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
