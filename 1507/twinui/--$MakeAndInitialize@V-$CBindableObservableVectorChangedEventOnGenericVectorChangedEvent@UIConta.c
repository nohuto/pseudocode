/*
 * XREFs of ??$MakeAndInitialize@V?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@5@QEAV?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YAJPEAPEAU?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@6@$$QEBQEAV?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x18022E4BC
 * Callers:
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAUIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180232D20 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControl@Internal_ea_180232D20.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$VectorChangedEventHandler@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18022EF04 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$VectorChangedEventHandler@PEAUICont.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler * &,CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1,0> * const>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rdi
  void *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rbx
  unsigned int v10; // esi
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v7;
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v7);
    v12 = 0LL;
    *v8 = &CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::`vftable'{for `Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>'};
    v8[1] = &Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    v8[5] = 0LL;
    v8[6] = 0LL;
    v5 = v8;
    if ( *a3 )
      v9 = *a3 + 32LL;
    else
      v9 = 0LL;
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=(v5 + 5, *a2);
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=(v5 + 6, v9);
    v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v5)(
            v5,
            &GUID_525019b7_f775_5795_9237_6b23381b30a9,
            a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v12);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v10;
}
