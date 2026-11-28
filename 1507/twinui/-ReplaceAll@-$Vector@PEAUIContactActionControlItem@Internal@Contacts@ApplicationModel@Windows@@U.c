/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x18023E0C0
 * Callers:
 *     <none>
 * Callees:
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     malloc_0 @ 0x18013AC20 (malloc_0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801E6D98 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18022ED80 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18022F5B8 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x18023195C (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180232F8C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x18023D79C (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x18026A42C (-Release@ReferencedGitCookie@-$GitStorageType@UIContact@Contacts@ApplicationModel@Windows@@@deta.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  unsigned int v3; // esi
  _DWORD *v4; // r13
  __m128i *v5; // r15
  __int64 *v7; // rax
  int v9; // edi
  unsigned int v10; // r12d
  __m128i *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // eax
  __m128i *v16; // rax
  __int64 v17; // rbx
  __int64 *v18; // rsi
  __int64 v19; // r8
  int v21; // [rsp+30h] [rbp-40h]
  __int64 v22; // [rsp+30h] [rbp-40h]
  unsigned int v23; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  char v26[24]; // [rsp+58h] [rbp-18h] BYREF
  __int64 *v27; // [rsp+C0h] [rbp+50h]
  int v28; // [rsp+C8h] [rbp+58h] BYREF

  v27 = a3;
  v28 = 0;
  v3 = 0;
  v21 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v23 = -2147483627;
  v7 = a3;
  v24 = 0LL;
  if ( a2 )
  {
    v5 = (__m128i *)malloc_0(16LL * a2);
    if ( !v5 )
      return (unsigned int)-2147024882;
    v7 = v27;
    v3 = a2;
  }
  v10 = 0;
  if ( v3 )
  {
    v11 = v5;
    while ( 1 )
    {
      v12 = *v7;
      if ( v11 )
      {
        v11->m128i_i64[0] = 0LL;
        v11->m128i_i8[8] = 0;
      }
      v28 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
              (__int64)v11,
              v12);
      v9 = v28;
      if ( v28 < 0 )
        break;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) )
        ++v21;
      ++v10;
      v7 = v27 + 1;
      ++v11;
      ++v27;
      if ( v10 >= v3 )
        goto LABEL_13;
    }
  }
  else
  {
LABEL_13:
    XWinRT::SerializingLockPolicy::Write((__int64)&v25, a1 + 104, &v28);
    v9 = v28;
    if ( v28 >= 0 )
    {
      v13 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v26,
              *(_DWORD *)(a1 + 152),
              (_DWORD *)(a1 + 156));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v23, v13);
      v14 = XWinRT::detail::ReentrancyGuard<1>::hr(&v23);
      v4 = v24;
      v9 = v14;
      v28 = v14;
      if ( v14 >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 72);
        *(_DWORD *)(a1 + 72) = v10;
        v10 = v15;
        *(_DWORD *)(a1 + 76) = v3;
        *(_DWORD *)(a1 + 80) = v21;
        v16 = *(__m128i **)(a1 + 88);
        *(_QWORD *)(a1 + 88) = v5;
        v5 = v16;
        ++*(_DWORD *)(a1 + 120);
      }
    }
    if ( v25 )
    {
      if ( *(_DWORD *)v25 == 1 )
        *(_DWORD *)(v25 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v25 + 8));
      v25 = 0LL;
    }
  }
  if ( v5 )
  {
    if ( v10 )
    {
      v17 = v10;
      v18 = (__int64 *)v5;
      v22 = v10;
      do
      {
        if ( *((_BYTE *)v18 + 8) )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::IContact>::ReferencedGitCookie::Release(*v18);
        }
        else if ( *v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*v18 + 16LL))(*v18);
          v17 = v22;
        }
        *v18 = 0LL;
        *((_BYTE *)v18 + 8) = 0;
        v18 += 2;
        v22 = --v17;
      }
      while ( v17 );
    }
    free_0(v5);
  }
  if ( v9 >= 0 )
  {
    if ( a1 )
      v19 = a1 + 16;
    else
      v19 = 0LL;
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v23,
           a1 + 128,
           v19,
           0,
           0);
    v28 = v9;
  }
  if ( v4 )
    *v4 = 0;
  return (unsigned int)v9;
}
