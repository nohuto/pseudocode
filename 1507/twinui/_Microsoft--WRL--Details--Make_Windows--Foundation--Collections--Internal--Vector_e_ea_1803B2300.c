/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_enum_Windows::ApplicationModel::Contacts::ContactFieldType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::VectorOptions_enum_Windows::ApplicationModel::Contacts::ContactFieldType_0_1_0____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::ApplicationModel::Contacts::ContactFieldType__const_&___ptr64_Windows::Foundation::Collections::Internal::Vector_enum_Windows::ApplicationModel::Contacts::ContactFieldType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::VectorOptions_enum_Windows::ApplicationModel::Contacts::ContactFieldType_0_1_0___::permission__::_1_::dtor$0 @ 0x1803B2300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$GitInvokeHelper@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@V?$GitPtrSupportsAgile@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Internal@3@$01@Details@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD148 (--1-$ComPtr@U-$GitInvokeHelper@U-$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExpe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_enum_Windows::ApplicationModel::Contacts::ContactFieldType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::VectorOptions_enum_Windows::ApplicationModel::Contacts::ContactFieldType_0_1_0____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::ApplicationModel::Contacts::ContactFieldType__const_____ptr64_Windows::Foundation::Collections::Internal::Vector_enum_Windows::ApplicationModel::Contacts::ContactFieldType_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_enum_Windows::ApplicationModel::Contacts::ContactFieldType__Windows::Foundation::Collections::Internal::VectorOptions_enum_Windows::ApplicationModel::Contacts::ContactFieldType_0_1_0___::permission__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>::~ComPtr<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitPtrSupportsAgile<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>>,2>>(*(__int64 **)(a2 + 96));
  }
  return result;
}
