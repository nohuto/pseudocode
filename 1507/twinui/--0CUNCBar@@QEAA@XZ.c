/*
 * XREFs of ??0CUNCBar@@QEAA@XZ @ 0x1804110A0
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UIBasketActionBar@@UIServiceProvider@@UITouchViewController@@UIDispatch@@UIInputObject@@UIListControlProvider@@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18041047C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UIBasketActionB.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UISaveActionBar@@UINewFolderBar@@UIInputObject@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1804105A0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCUNCBar@@UISaveActionBar.c)
 * Callees:
 *     ??0CFloatingBar@@QEAA@XZ @ 0x180410984 (--0CFloatingBar@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=17
CUNCBar *__fastcall CUNCBar::CUNCBar(CUNCBar *this)
{
  CFloatingBar::CFloatingBar(this);
  *((_QWORD *)this + 29) = &IImeUILessManager::`vftable';
  *(_QWORD *)this = &CUNCBar::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 1) = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 3) = &CUNCBar::`vftable'{for `IFloatingBar'};
  *((_QWORD *)this + 4) = &CFloatingBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 29) = &CUNCBar::`vftable'{for `IUNCBar'};
  *((_QWORD *)this + 30) = &CUNCBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherSearchTaskEvent,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 62) = 0;
  *((_WORD *)this + 126) = 1;
  *((_BYTE *)this + 254) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 38) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 43) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 45) = 0LL;
  *((_DWORD *)this + 92) = 0;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 47) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 49) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 51) = 0LL;
  *((_DWORD *)this + 104) = 0;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 53) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 55) = 0LL;
  *((_DWORD *)this + 112) = 0;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 57) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 59) = 0LL;
  *((_DWORD *)this + 120) = 0;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  return this;
}
