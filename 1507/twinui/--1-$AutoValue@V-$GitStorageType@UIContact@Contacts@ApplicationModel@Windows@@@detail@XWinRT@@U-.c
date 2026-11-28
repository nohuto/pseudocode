/*
 * XREFs of ??1?$AutoValue@V?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@XZ @ 0x1803B9518
 * Callers:
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x1801E5B0C (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801E5B0C.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::SetAt_::_1_::dtor$0 @ 0x1801E6BDC (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801E6BDC.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem_____ptr64_0_1_0___::SetAt_::_1_::dtor$1 @ 0x1801E6BE8 (_Windows--Foundation--Collections--Internal--Vector_Windows--Storage--IStorageItem__ea_1801E6BE8.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Contact_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Contact_____ptr64_0_1_0___::InsertAtInternal_::_1_::dtor$0 @ 0x1803C4920 (_Windows--Foundation--Collections--Internal--Vector_Windows--ApplicationModel--Cont_ea_1803C4920.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Contact_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Contact_____ptr64_0_1_0___::RemoveAtInternal_::_1_::dtor$0 @ 0x1803C6EB1 (_Windows--Foundation--Collections--Internal--Vector_Windows--ApplicationModel--Cont_ea_1803C6EB1.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Contact_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Contact_____ptr64_0_1_0___::SetAt_::_1_::dtor$0 @ 0x1803C8AAC (_Windows--Foundation--Collections--Internal--Vector_Windows--ApplicationModel--Cont_ea_1803C8AAC.c)
 *     _Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Contact_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Contact_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Contact_____ptr64_0_1_0___::SetAt_::_1_::dtor$1 @ 0x1803C8AB8 (_Windows--Foundation--Collections--Internal--Vector_Windows--ApplicationModel--Cont_ea_1803C8AB8.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 */

__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>::~AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release((volatile signed __int32 *)*a1);
  }
  else if ( *a1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
  }
  *a1 = 0LL;
  *((_BYTE *)a1 + 8) = 0;
  return result;
}
