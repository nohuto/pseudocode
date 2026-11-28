/*
 * XREFs of ?SetAt@?$Vector@PEAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIStorageItem@Storage@5@@Z @ 0x1801E69C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18014C42C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180157F7C (-RaiseEvent@-$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@F.c)
 *     ??$?0PEAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIStorageItem@Storage@Windows@@PEAJ@Z @ 0x1801E0888 (--$-0PEAUIStorageItem@Storage@Windows@@@-$AutoValue@V-$GitStorageType@UIStorageItem@Storage@Wind.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6D98 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  __int64 v5; // r15
  int v6; // edi
  __int64 v7; // r14
  __int128 v9; // [rsp+40h] [rbp-40h]
  __int128 v10; // [rsp+50h] [rbp-30h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp-10h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+50h] BYREF
  int v14; // [rsp+D8h] [rbp+58h] BYREF

  v13 = a3;
  v3 = a2;
  v14 = 0;
  v5 = 0LL;
  BYTE8(v9) = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>(
    (__int64)&v10,
    &v13,
    &v14);
  v6 = v14;
  if ( v14 < 0 )
  {
    v7 = v10;
    goto LABEL_19;
  }
  XWinRT::SerializingLockPolicy::Write(&v12, a1 + 96, &v14);
  v6 = v14;
  if ( v14 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v14);
      v6 = 0;
      *(_QWORD *)&Destination = 0LL;
      BYTE8(Destination) = 0;
      if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 80)), 0x10uLL) )
      {
        *(_OWORD *)(*(_QWORD *)(a1 + 80) + 16 * v3) = v10;
        v7 = 0LL;
        *(_QWORD *)&v10 = 0LL;
        BYTE8(v10) = 0;
        ++*(_DWORD *)(a1 + 112);
        v9 = Destination;
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 80) + 16 * v3), 8)) )
          ++*(_DWORD *)(a1 + 72);
        v5 = v9;
        if ( BYTE8(Destination) )
          --*(_DWORD *)(a1 + 72);
        goto LABEL_13;
      }
      v6 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v7 = v10;
LABEL_13:
  if ( v12 )
  {
    if ( *(_DWORD *)v12 == 1 )
      *(_DWORD *)(v12 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 8));
    v12 = 0LL;
  }
LABEL_19:
  if ( BYTE8(v10) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(v7);
  }
  else if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  BYTE8(v10) = 0;
  *(_QWORD *)&v10 = 0LL;
  if ( BYTE8(v9) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v6 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v6;
}
