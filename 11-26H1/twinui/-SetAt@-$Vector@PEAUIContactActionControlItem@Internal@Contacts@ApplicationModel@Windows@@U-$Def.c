/*
 * XREFs of ?SetAt@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801B7310
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180099AC0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801A4B80 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801A5398 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801A8000 (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801A8510 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801A9D78 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$AutoValue@V?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@PEAJ@Z @ 0x1801B20FC (--$-0PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$AutoValue@V-$G.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r14
  __int8 v6; // r15
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  volatile signed __int32 *v10; // rsi
  RTL_SRWLOCK *v11; // rcx
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rax
  __m128i v15; // xmm1
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-50h] BYREF
  void *Block[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v20; // [rsp+50h] [rbp-30h]
  __m128i v21; // [rsp+60h] [rbp-20h]
  __m128i Destination; // [rsp+70h] [rbp-10h] BYREF
  __int64 v23; // [rsp+D0h] [rbp+50h] BYREF
  int v24; // [rsp+D8h] [rbp+58h] BYREF

  v23 = a3;
  v3 = a2;
  v24 = 0;
  v19 = -2147483627;
  v20 = 0LL;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>>(
    (__int64)Block,
    &v23,
    &v24);
  v7 = v24;
  if ( v24 < 0 )
  {
    v10 = (volatile signed __int32 *)Block[0];
    goto LABEL_19;
  }
  XWinRT::SerializingLockPolicy::Write(&v17, (RTL_SRWLOCK *)(a1 + 128), &v24);
  v7 = v24;
  if ( v24 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 96) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
             (__int64)&Destination,
             *(_DWORD *)(a1 + 176),
             (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v8);
      v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
      if ( v7 >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 112);
        Destination.m128i_i64[0] = 0LL;
        Destination.m128i_i8[8] = 0;
        if ( !memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v9), 0x10uLL) )
        {
          v12 = *(_QWORD *)(a1 + 112);
          v10 = 0LL;
          v13 = *(_OWORD *)Block;
          LOBYTE(Block[1]) = 0;
          *(_OWORD *)(v12 + 16 * v3) = v13;
          ++*(_DWORD *)(a1 + 144);
          v14 = *(_QWORD *)(a1 + 112);
          v15 = Destination;
          v21 = Destination;
          if ( (unsigned __int8)*(_QWORD *)(v14 + 16 * v3 + 8) )
            ++*(_DWORD *)(a1 + 104);
          v6 = v21.m128i_i8[8];
          v5 = (volatile signed __int32 *)v21.m128i_i64[0];
          if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v15, 8)) )
            --*(_DWORD *)(a1 + 104);
          goto LABEL_10;
        }
        v7 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
    }
  }
  v10 = (volatile signed __int32 *)Block[0];
LABEL_10:
  if ( v17 )
  {
    v11 = v17 + 1;
    if ( LODWORD(v17->Ptr) == 1 )
      LODWORD(v11->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v11);
  }
LABEL_19:
  if ( LOBYTE(Block[1]) )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v10);
  }
  else if ( v10 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v3);
  if ( v20 )
    *v20 = 0;
  return (unsigned int)v7;
}
