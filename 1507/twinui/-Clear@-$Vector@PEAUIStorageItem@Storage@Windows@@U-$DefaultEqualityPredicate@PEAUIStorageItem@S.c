/*
 * XREFs of ?Clear@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801E3780
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18014C42C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180157F7C (-RaiseEvent@-$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@F.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6D98 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?_EraseAll@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@PEAI@Z @ 0x1801E7708 (-_EraseAll@-$Vector@PEAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageIt.c)
 *     ?_Free@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@I@Z @ 0x1801E7BE4 (-_Free@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PEAVC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::Clear(
        __int64 a1)
{
  bool v2; // si
  void *v3; // r14
  int v4; // ebx
  _QWORD v6[3]; // [rsp+38h] [rbp-18h] BYREF
  int v7; // [rsp+90h] [rbp+40h] BYREF
  int v8; // [rsp+98h] [rbp+48h] BYREF
  void *v9; // [rsp+A0h] [rbp+50h] BYREF

  v2 = 0;
  v3 = 0LL;
  v9 = 0LL;
  v8 = 0;
  XWinRT::SerializingLockPolicy::Write(v6, a1 + 96, &v7);
  v4 = v7;
  if ( v7 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v7);
    v4 = 0;
    v2 = *(_DWORD *)(a1 + 64) != 0;
    Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::_EraseAll(
      a1,
      &v9,
      &v8);
    v3 = v9;
  }
  if ( v6[0] )
  {
    if ( *(_DWORD *)v6[0] == 1 )
      *(_DWORD *)(v6[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v6[0] + 8LL));
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::_Free(v3);
  if ( v4 >= 0 && v2 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v4;
}
