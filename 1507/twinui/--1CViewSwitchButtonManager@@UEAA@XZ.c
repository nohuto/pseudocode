/*
 * XREFs of ??1CViewSwitchButtonManager@@UEAA@XZ @ 0x1802F1DF8
 * Callers:
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ??_GCViewSwitchButtonManager@@UEAAPEAXI@Z @ 0x1802F1E80 (--_GCViewSwitchButtonManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011E8A0 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CViewSwitchButtonManager::~CViewSwitchButtonManager(CViewSwitchButtonManager *this)
{
  DirectUI::Element *v2; // rcx
  DirectUI::Element *v3; // rcx

  *(_QWORD *)this = &CViewSwitchButtonManager::`vftable';
  DirectUI::SimpleTimer::Stop((CViewSwitchButtonManager *)((char *)this + 40));
  v2 = (DirectUI::Element *)*((_QWORD *)this + 2);
  if ( v2 )
    DirectUI::Element::RemoveListener(v2, this);
  v3 = (DirectUI::Element *)*((_QWORD *)this + 4);
  if ( v3 )
    DirectUI::Element::RemoveListener(v3, this);
  DirectUI::SimpleTimer::~SimpleTimer((void **)this + 5);
  *((_QWORD *)this + 3) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 24);
  *((_QWORD *)this + 1) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 8);
}
