/*
 * XREFs of ??0CContactPickerUI@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D7A2C
 * Callers:
 *     ??$Make@VCContactPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactPickerUI@@@12@AEAVWeakRef@12@@Z @ 0x1803D5B40 (--$Make@VCContactPickerUI@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCo.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D70C0 (--0-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U-$ITypedEv.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall CContactPickerUI::CContactPickerUI(_QWORD *a1, Microsoft::WRL::Details::WeakReferenceImpl **a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rax
  __int64 v6; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v7; // [rsp+78h] [rbp+20h]

  a1[4] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CContactPickerUI,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,1>,Windows::ApplicationModel::Contacts::Provider::IContactPickerUI2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CContactPickerUI,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,1>,Windows::ApplicationModel::Contacts::Provider::IContactPickerUI2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CContactPickerUI,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,1>,Windows::ApplicationModel::Contacts::Provider::IContactPickerUI2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI2,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v7 = &v6;
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v6, a2);
  CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>(
    (__int64)(a1 + 5),
    v4);
  *a1 = &CContactPickerUI::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::MixIn<CContactPickerUI,CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>,1>,Windows::ApplicationModel::Contacts::Provider::IContactPickerUI2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  a1[1] = &CContactPickerUI::`vftable'{for `IWeakReferenceSource'};
  a1[2] = &CContactPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI2,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[5] = &CContactPickerUI::`vftable'{for `Windows::ApplicationModel::Contacts::Provider::IContactPickerUI'};
  a1[6] = &CContactPickerUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[7] = &CContactPickerUI::`vftable'{for `CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>'};
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(a2);
  return a1;
}
