/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__const_&___ptr64_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64___::permission__::_1_::dtor$0 @ 0x1803B200C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64____Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__const_____ptr64_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::ApplicationModel::Contacts::ContactInstantMessageField_____ptr64___::permission__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(void **)(a2 + 96));
  }
}
