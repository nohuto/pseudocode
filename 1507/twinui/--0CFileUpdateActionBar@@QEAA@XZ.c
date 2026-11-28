/*
 * XREFs of ??0CFileUpdateActionBar@@QEAA@XZ @ 0x1804108B0
 * Callers:
 *     ??$MakeAndInitialize@VCFileUpdateActionBar@@UIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Z @ 0x18040FBD0 (--$MakeAndInitialize@VCFileUpdateActionBar@@UIActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementListen.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCFloatingBar@@UIInputObject@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1804103C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCActionBar@@VCFloatingBar@@UIInputObj.c)
 */

CFileUpdateActionBar *__fastcall CFileUpdateActionBar::CFileUpdateActionBar(CFileUpdateActionBar *this)
{
  CFileUpdateActionBar *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CFloatingBar,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CFloatingBar,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CFileUpdateActionBar::`vftable'{for `CActionBar'};
  *((_QWORD *)this + 2) = &CFileUpdateActionBar::`vftable'{for `CSafeElementListenerCB'};
  *((_QWORD *)this + 3) = &CFileUpdateActionBar::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IFloatingBar,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CFloatingBar,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IFloatingBar'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CActionBar,CFloatingBar,IInputObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 31) = &CFileUpdateActionBar::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CFloatingBar,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::Nil>>,1,1>'};
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 37) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_DWORD *)this + 88) = 0;
  *((_QWORD *)this + 45) = 0LL;
  return result;
}
