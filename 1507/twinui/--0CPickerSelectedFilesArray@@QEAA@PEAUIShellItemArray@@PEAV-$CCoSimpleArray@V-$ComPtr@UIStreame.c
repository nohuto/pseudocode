/*
 * XREFs of ??0CPickerSelectedFilesArray@@QEAA@PEAUIShellItemArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1803FF92C
 * Callers:
 *     ??$Make@VCPickerSelectedFilesArray@@PEAUIShellItemArray@@PEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerSelectedFilesArray@@@12@$$QEAPEAUIShellItemArray@@$$QEAPEAV?$CCoSimpleArray@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIStreamedFileDataRequestedCallback@@@WRL@Microsoft@@@@@@@Z @ 0x1803FAD60 (--$Make@VCPickerSelectedFilesArray@@PEAUIShellItemArray@@PEAV-$CCoSimpleArray@V-$ComPtr@UIStream.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPickerSelectedFilesArray::CPickerSelectedFilesArray(__int64 a1, __int64 a2, _QWORD *a3)
{
  *(_QWORD *)a1 = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 64) = 1LL;
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)(a1 + 24) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 40) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>'};
  *(_QWORD *)(a1 + 48) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &CPickerSelectedFilesArray::`vftable'{for `CThreadRefTaker'};
  *(_QWORD *)(a1 + 16) = &CPickerSelectedFilesArray::`vftable'{for `Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *(_QWORD *)(a1 + 24) = &CPickerSelectedFilesArray::`vftable'{for `IWeakReferenceSource'};
  *(_QWORD *)(a1 + 32) = &CPickerSelectedFilesArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 40) = &CPickerSelectedFilesArray::`vftable'{for `Windows::Foundation::Collections::IVectorView<Windows::Storage::IStorageItem *>'};
  *(_QWORD *)(a1 + 48) = &CPickerSelectedFilesArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 72) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 72));
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 80) = *a3;
  *(_QWORD *)(a1 + 96) = a3[2];
  *(_QWORD *)(a1 + 88) = a3[1];
  *(_QWORD *)(a1 + 104) = a3[3];
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  a3[3] = 0LL;
  return a1;
}
