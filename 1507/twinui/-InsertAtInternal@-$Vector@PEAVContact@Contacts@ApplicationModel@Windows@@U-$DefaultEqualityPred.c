/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIContact@Contacts@ApplicationModel@5@_N@Z @ 0x1803C4714
 * Callers:
 *     ?Append@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIContact@Contacts@ApplicationModel@5@@Z @ 0x1803BC0C0 (-Append@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PEAV.c)
 *     ?InsertAt@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContact@Contacts@ApplicationModel@5@@Z @ 0x1803C4510 (-InsertAt@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredicate@PE.c)
 *     ?LoadAndStoreContacts@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z @ 0x1803C4E28 (-LoadAndStoreContacts@CSelectedContactsArray2@@QEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18014C42C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x180157F7C (-RaiseEvent@-$VectorOptions@PEAUIStorageItem@Storage@Windows@@$0A@$00$0A@@Internal@Collections@F.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6D98 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 *     ??$?0PEAUIContact@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContact@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1803AD94C (--$-0PEAUIContact@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$GitStorageType@UIContact@Co.c)
 *     ?ResizeStorage@?$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAVContact@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVContact@Contacts@ApplicationModel@Windows@@@6784@U?$VectorOptions@PEAVContact@Contacts@ApplicationModel@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1803C7954 (-ResizeStorage@-$Vector@PEAVContact@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredica.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4)
{
  int v7; // edi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // eax
  volatile signed __int32 *v11; // rsi
  _BYTE v13[4]; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = a3;
  v15 = -2LL;
  v14 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>>(
    (__int64)&v16,
    &v18,
    &v14);
  v7 = v14;
  if ( v14 < 0 )
  {
    v11 = (volatile signed __int32 *)v16;
    goto LABEL_29;
  }
  XWinRT::SerializingLockPolicy::Write((__int64)&v17, a1 + 96, &v14);
  v7 = v14;
  if ( v14 >= 0 )
  {
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 64);
    if ( a2 <= *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x7FFFFFFFu )
        v7 = -2147024882;
      if ( v7 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v13);
        v7 = 0;
        v8 = *(_DWORD *)(a1 + 68);
        if ( *(_DWORD *)(a1 + 64) + 1 <= v8 )
          goto LABEL_14;
        v9 = v8 + (v8 >> 1);
        if ( v8 + 1 > (unsigned int)v9 )
          v9 = v8 + 1;
        v7 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Contact *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Contact *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Contact *,0,1,0>>::ResizeStorage(
               a1,
               v9);
        if ( v7 >= 0 )
        {
LABEL_14:
          v10 = *(_DWORD *)(a1 + 64);
          if ( a2 < v10
            && memmove_s(
                 (void *const)(*(_QWORD *)(a1 + 80) + 16LL * (a2 + 1)),
                 16LL * (*(_DWORD *)(a1 + 68) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 80) + 16LL * a2),
                 16LL * (v10 - a2)) )
          {
            v7 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v7 >= 0 )
          {
            *(_OWORD *)(*(_QWORD *)(a1 + 80) + 16LL * a2) = v16;
            v11 = 0LL;
            *(_QWORD *)&v16 = 0LL;
            BYTE8(v16) = 0;
            ++*(_DWORD *)(a1 + 64);
            ++*(_DWORD *)(a1 + 112);
            if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(*(_QWORD *)(a1 + 80) + 16LL * a2), 8)) )
              ++*(_DWORD *)(a1 + 72);
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
  }
  v11 = (volatile signed __int32 *)v16;
LABEL_21:
  if ( v17 )
  {
    if ( *(_DWORD *)v17 == 1 )
      *(_DWORD *)(v17 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v17 + 8));
    v17 = 0LL;
  }
  if ( v7 >= 0 )
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageItem *,0,1,0>::RaiseEvent();
LABEL_29:
  if ( BYTE8(v16) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(v11);
  }
  else if ( v11 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
