/*
 * XREFs of ??0CQuickAccess@@QEAA@XZ @ 0x180410BF4
 * Callers:
 *     ??$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@WRL@Microsoft@@YAJPEAPEAUIQuickAccess@@$$QEAPEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Z @ 0x18040FDC8 (--$MakeAndInitialize@VCQuickAccess@@UIQuickAccess@@PEAUHWND__@@AEAW4QUICK_ACCESS_TYPE@@@Details@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$E?g_resmgrPickerDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180410388 (--0-$CThreadAffineObjectWithDUIResource@$E-g_resmgrPickerDUI@@3VCDUIResourceManager@@A@@QEAA@IW4.c)
 */

// Hidden C++ exception states: #wind=15
CQuickAccess *__fastcall CQuickAccess::CQuickAccess(CQuickAccess *this)
{
  char v2; // al

  v2 = IsComCtl32Present();
  CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrPickerDUI>(
    (_DWORD *)this + 10,
    0x10002u,
    v2 == 0 ? 2 : 0);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CWRLExecuteCommandBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 2) = &Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>::`vftable';
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IQuickAccess,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CObjectWithControllerCallback'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CObjectWithControllerCallback,IQuickAccess,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IQuickAccess,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CQuickAccess::`vftable'{for `CObjectWithControllerCallback'};
  *((_QWORD *)this + 2) = &CQuickAccess::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IQuickAccess,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 4) = &CQuickAccess::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 16) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 18) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 20) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 22) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 24) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
