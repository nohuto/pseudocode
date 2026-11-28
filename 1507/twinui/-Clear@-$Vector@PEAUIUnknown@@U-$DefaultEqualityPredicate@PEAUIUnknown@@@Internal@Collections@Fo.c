/*
 * XREFs of ?Clear@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180268E60
 * Callers:
 *     ?Clear@CAgileEnumerableObjectCollection@@UEAAJXZ @ 0x180268F40 (-Clear@CAgileEnumerableObjectCollection@@UEAAJXZ.c)
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18014C42C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180157F7C (-RaiseEvent@-$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@F.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6D98 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?_Free@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@CAXPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@I@Z @ 0x180232478 (-_Free@-$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U-$Def.c)
 *     ?_EraseAll@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAV?$GitStorageType@UIUnknown@@@detail@XWinRT@@PEAI@Z @ 0x18026AF08 (-_EraseAll@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collection.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::Clear(
        __int64 a1)
{
  _QWORD *v2; // r14
  unsigned int v3; // r15d
  bool v4; // si
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v9; // [rsp+88h] [rbp+48h] BYREF
  _QWORD *v10; // [rsp+90h] [rbp+50h] BYREF

  v2 = 0LL;
  v3 = 0;
  v10 = 0LL;
  v9 = 0;
  v4 = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)&v7, a1 + 96, &v8);
  v5 = v8;
  if ( v8 >= 0 )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v8);
    v5 = 0;
    v4 = *(_DWORD *)(a1 + 64) != 0;
    Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::_EraseAll(
      a1,
      &v10,
      &v9);
    v2 = v10;
    v3 = v9;
  }
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1 )
      *(_DWORD *)(v7 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 8));
  }
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::_Free(
    v2,
    v3);
  if ( v5 >= 0 && v4 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v5;
}
