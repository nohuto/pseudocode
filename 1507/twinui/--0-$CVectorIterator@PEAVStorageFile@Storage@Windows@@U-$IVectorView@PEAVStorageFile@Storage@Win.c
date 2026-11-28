/*
 * XREFs of ??0?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@QEAA@PEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FE4AC
 * Callers:
 *     ??$Make@V?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@AEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CVectorIterator@PEAVStorageFile@Storage@Windows@@U?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@3@@@@12@AEAPEAU?$IVectorView@PEAVStorageFile@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803FA500 (--$Make@V-$CVectorIterator@PEAVStorageFile@Storage@Windows@@U-$IVectorView@PEAVStorageFile@Stora.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>::CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>(
        __int64 a1,
        __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // r14

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Foundation::Collections::IIterator<Windows::Storage::StorageFile *>'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IIterator<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 24) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)a1 = &CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>::`vftable'{for `Windows::Foundation::Collections::IIterator<Windows::Storage::StorageFile *>'};
  *(_QWORD *)(a1 + 8) = &CVectorIterator<Windows::Storage::StorageFile *,Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
