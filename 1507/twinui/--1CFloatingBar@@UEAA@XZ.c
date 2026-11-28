/*
 * XREFs of ??1CFloatingBar@@UEAA@XZ @ 0x180411EFC
 * Callers:
 *     _CUNCBar::CUNCBar_::_1_::dtor$16 @ 0x18041122F (_CUNCBar--CUNCBar_--_1_--dtor$16.c)
 *     ??1?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCFloatingBar@@UIUNCBar@@UIImmersiveLauncherSearchTaskEvent@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAA@XZ @ 0x180411908 (--1-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCFloatingBar@@UIUNCBar@@UIImmersiveLaun.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCFloatingBar@@UIInputObject@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAA@XZ @ 0x180411920 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCFloatingBar@@UIInputObj.c)
 *     ??1CFileUpdateActionBar@@UEAA@XZ @ 0x180411DB0 (--1CFileUpdateActionBar@@UEAA@XZ.c)
 *     _CFileUpdateActionBar::_CFileUpdateActionBar_::_1_::dtor$8 @ 0x180411EEA (_CFileUpdateActionBar--_CFileUpdateActionBar_--_1_--dtor$8.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCFloatingBar@@UIInputObject@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1804134A0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCFloatingB_ea_1804134A0.c)
 *     ??_ECFloatingBar@@UEAAPEAXI@Z @ 0x1804136E0 (--_ECFloatingBar@@UEAAPEAXI@Z.c)
 *     ??1CUNCBar@@UEAA@XZ @ 0x1804302F8 (--1CUNCBar@@UEAA@XZ.c)
 *     _CUNCBar::_CUNCBar_::_1_::dtor$16 @ 0x1804305AE (_CUNCBar--_CUNCBar_--_1_--dtor$16.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18010C3C8 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CFloatingBar::~CFloatingBar(CFloatingBar *this)
{
  _QWORD *v2; // rcx
  volatile int *v3; // rdx

  *(_QWORD *)this = &CFloatingBar::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 1) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 3) = &CUNCBar::`vftable'{for `IFloatingBar'};
  *((_QWORD *)this + 4) = &CFloatingBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (_QWORD *)((char *)this + 160);
  *v2 = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)v2);
  *((_QWORD *)this + 17) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 136);
  *((_QWORD *)this + 15) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 120);
  *((_QWORD *)this + 13) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 104);
  *((_QWORD *)this + 9) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 72);
  *((_QWORD *)this + 5) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)this + 40);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 2, v3);
}
