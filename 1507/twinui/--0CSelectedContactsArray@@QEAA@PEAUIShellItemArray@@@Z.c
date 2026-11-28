/*
 * XREFs of ??0CSelectedContactsArray@@QEAA@PEAUIShellItemArray@@@Z @ 0x1803B870C
 * Callers:
 *     ??$Make@VCSelectedContactsArray@@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSelectedContactsArray@@@12@AEAPEAUIShellItemArray@@@Z @ 0x1803B243C (--$Make@VCSelectedContactsArray@@AEAPEAUIShellItemArray@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
CSelectedContactsArray *__fastcall CSelectedContactsArray::CSelectedContactsArray(
        CSelectedContactsArray *this,
        struct IShellItemArray *a2)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  *((_QWORD *)this + 6) = 1LL;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CSelectedContactsArray::`vftable'{for `CThreadRefTaker'};
  *((_QWORD *)this + 2) = &CSelectedContactsArray::`vftable'{for `Microsoft::WRL::RuntimeClass<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 3) = &CSelectedContactsArray::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 4) = &CSelectedContactsArray::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactInformation *>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 7) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 7);
  return this;
}
