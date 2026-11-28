/*
 * XREFs of ??1?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@MEAA@XZ @ 0x1803D83B4
 * Callers:
 *     _CContactPickerUI::CContactPickerUI_::_1_::dtor$3 @ 0x1803D7B35 (_CContactPickerUI--CContactPickerUI_--_1_--dtor$3.c)
 *     ??_G?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@MEAAPEAXI@Z @ 0x1803D8E38 (--_G-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U-$ITypedE.c)
 *     ??_ECContactPickerUI@@UEAAPEAXI@Z @ 0x1803D90E0 (--_ECContactPickerUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D378 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1805197DC (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::~CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>(
        __int64 a1,
        int a2)
{
  volatile int *v3; // rdx
  LPSTREAM *v4; // rcx

  *(_QWORD *)a1 = &CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::`vftable'{for `Windows::ApplicationModel::Contacts::Provider::IContactPickerUI'};
  *(_QWORD *)(a1 + 8) = &CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IItemDeselectedSink>,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 16) = &CPickerBasketBase<Windows::ApplicationModel::Contacts::Provider::IContactPickerUI,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Contacts::Provider::ContactPickerUI *,Windows::ApplicationModel::Contacts::Provider::ContactRemovedEventArgs *>,CContactRemovedEventArgs>::`vftable';
  CByteHashTable::_RemoveCallback((CByteHashTable *)(a1 + 96), a2, 0LL, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 72);
  v4 = *(LPSTREAM **)(a1 + 48);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v3);
  }
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 32));
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)(a1 + 16));
}
