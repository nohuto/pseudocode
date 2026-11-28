/*
 * XREFs of ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x18044B560
 * Callers:
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x18013D890 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDUIViewFrame@@EEAA@XZ @ 0x18044B44C (--1CDUIViewFrame@@EEAA@XZ.c)
 */

CDUIViewFrame *__fastcall CDUIViewFrame::`vector deleting destructor'(CDUIViewFrame *this, char a2)
{
  CDUIViewFrame::~CDUIViewFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x180);
  return this;
}
