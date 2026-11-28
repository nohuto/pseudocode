/*
 * XREFs of ??$MakeAndInitialize@V?$CInspectableIteratorOnGenericIterator@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@345@@Details@WRL@Microsoft@@YAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@$$QEAPEAU?$IIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@456@@Z @ 0x180239DCC
 * Callers:
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18022FFA0 (-First@-$CTypedBindableObservableVector@UIContactActionControl@Internal@Contacts@Ap_ea_18022FFA0.c)
 *     ?First@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAPEAU?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18023C450 (-First@-$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contact_ea_18023C450.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$IIterator@PEAUIInspectable@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18022EF80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$IIterator@PEAUIInspectable@@@Collec.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>,Windows::Foundation::Collections::IIterator<IInspectable *>,Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *> *>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v5);
    v11 = 0LL;
    *v6 = &CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable';
    v6[1] = &CInspectableIteratorOnGenericIterator<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable'{for `IWeakReferenceSource'};
    v6[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::Collections::IIterator<IInspectable *>,FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<FtmBaseEnableIfAgile<1>,Microsoft::WRL::Details::Nil>,1,1>'};
    v6[7] = 0LL;
    v4 = v6;
    v7 = *a2;
    if ( v4[7] != *a2 )
    {
      v10 = *a2;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v10);
      v10 = v4[7];
      v4[7] = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v4)(v4, &GUID_44a94f2d_04f8_5091_b336_be7892dd10be, a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v8;
}
