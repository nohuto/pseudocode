/*
 * XREFs of ??_ECAnimationCallback@@UEAAPEAXI@Z @ 0x1803A6670
 * Callers:
 *     ?Release@CAnimationCallback@@UEAAKXZ @ 0x1803A71A0 (-Release@CAnimationCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803A64A4 (--$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

CAnimationCallback *__fastcall CAnimationCallback::`vector deleting destructor'(CAnimationCallback *this, char a2)
{
  *(_QWORD *)this = &CAnimationCallback::`vftable'{for `IAnimationCallback'};
  *((_QWORD *)this + 1) = &CAnimationCallback::`vftable'{for `DirectUI::IElementListener'};
  SafeRelease<DirectUI::Element>((DirectUI::Element **)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
