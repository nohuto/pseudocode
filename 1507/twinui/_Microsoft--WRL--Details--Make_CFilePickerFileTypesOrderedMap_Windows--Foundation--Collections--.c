/*
 * XREFs of _Microsoft::WRL::Details::Make_CFilePickerFileTypesOrderedMap_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64________ptr64__::_1_::dtor$0 @ 0x1803FAAF9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCFilePickerFileTypesOrderedMap@@@WRL@Microsoft@@QEAA@XZ @ 0x180400BC0 (--1-$ComPtr@VCFilePickerFileTypesOrderedMap@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CFilePickerFileTypesOrderedMap_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::Pickers::IPickerFileType_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::Pickers::IPickerFileType_____ptr64__Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::Pickers::IPickerFileType_____ptr64________ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CFilePickerFileTypesOrderedMap>::~ComPtr<CFilePickerFileTypesOrderedMap>(*(_QWORD *)(a2 + 80));
  }
  return result;
}
