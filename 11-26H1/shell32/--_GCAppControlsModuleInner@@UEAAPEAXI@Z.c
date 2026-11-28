/*
 * XREFs of ??_GCAppControlsModuleInner@@UEAAPEAXI@Z @ 0x1803BA1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAppControlsModuleInner *__fastcall CAppControlsModuleInner::`scalar deleting destructor'(
        CAppControlsModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CAppControlsModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CAppControlsModuleInner::`vftable'{for `DirectUI::IElementListener'};
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
