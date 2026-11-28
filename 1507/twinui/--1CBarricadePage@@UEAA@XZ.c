/*
 * XREFs of ??1CBarricadePage@@UEAA@XZ @ 0x1803E11B0
 * Callers:
 *     ??_ECBarricadePage@@UEAAPEAXI@Z @ 0x1803D8F70 (--_ECBarricadePage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CBarricadePage::~CBarricadePage(CBarricadePage *this)
{
  DirectUI::Element *v2; // rcx

  *(_QWORD *)this = &CBarricadePage::`vftable'{for `IDuiElementProvider'};
  *((_QWORD *)this + 1) = &CBarricadePage::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = &CBarricadePage::`vftable';
  v2 = (DirectUI::Element *)*((_QWORD *)this + 7);
  if ( v2 )
    DirectUI::Element::Destroy(v2, 0);
  *((_QWORD *)this + 8) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 64);
  *((_QWORD *)this + 6) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 48);
  if ( *((int *)this + 8) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrBarricadeDUI);
    *((_DWORD *)this + 8) = -2147024875;
  }
  *((_DWORD *)this + 5) = -1073741823;
}
