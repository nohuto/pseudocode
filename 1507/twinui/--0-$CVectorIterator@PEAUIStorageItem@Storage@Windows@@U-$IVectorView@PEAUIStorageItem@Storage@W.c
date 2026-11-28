/*
 * XREFs of ??0?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@QEAA@PEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FE410
 * Callers:
 *     ??$Make@V?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@AEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@3@@@@12@AEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FA480 (--$Make@V-$CVectorIterator@PEAUIStorageItem@Storage@Windows@@U-$IVectorView@PEAUIStorageItem@Sto.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>::CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>(
        __int64 a1,
        __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)a1 = &CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>::`vftable'{for `Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageItem *>'};
  *(_QWORD *)(a1 + 8) = &CVectorIterator<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 40));
  return a1;
}
