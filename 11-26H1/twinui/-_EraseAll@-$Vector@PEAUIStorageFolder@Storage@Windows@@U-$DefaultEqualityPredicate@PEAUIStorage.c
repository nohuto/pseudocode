/*
 * XREFs of ?_EraseAll@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUIStorageFolder@Storage@5@PEAI@Z @ 0x18035E5AC
 * Callers:
 *     ??1?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@MEAA@XZ @ 0x180357D70 (--1-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFolder@S.c)
 *     ?Clear@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180358CC0 (-Clear@-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFold.c)
 * Callees:
 *     <none>
 */

DirectUI::DuiPVLTrigger *__fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::_EraseAll(
        __int64 a1,
        DirectUI::DuiPVLTrigger **a2,
        _DWORD *a3)
{
  DirectUI::DuiPVLTrigger *result; // rax
  int v5; // edx

  ++*(_DWORD *)(a1 + 96);
  result = *(DirectUI::DuiPVLTrigger **)(a1 + 64);
  v5 = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( !a2 )
    return (DirectUI::DuiPVLTrigger *)Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::_Free(result);
  *a2 = result;
  *a3 = v5;
  return result;
}
