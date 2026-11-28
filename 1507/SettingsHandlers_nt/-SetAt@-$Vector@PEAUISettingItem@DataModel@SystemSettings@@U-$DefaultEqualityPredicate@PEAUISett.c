/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002CB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18001D8B0 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18001E568 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@345@W4CollectionChange@345@I@Z @ 0x1800236BC (-RaiseEvent@-$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@Internal@Colle.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180025C24 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180026AE8 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUISettingItem@DataModel@SystemSettings@@@?$AutoValue@V?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUISettingItem@DataModel@SystemSettings@@PEAJ@Z @ 0x180026FE4 (--$-0PEAUISettingItem@DataModel@SystemSettings@@@-$AutoValue@V-$GitStorageType@UISettingItem@Dat.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x18002C618 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r15
  char v6; // r12
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // r8
  __int128 v10; // xmm0
  __int64 v11; // rax
  volatile signed __int32 *v12; // r14
  __int64 v13; // rax
  __int64 v14; // r8
  __int128 v16; // [rsp+30h] [rbp-39h] BYREF
  __int128 v17; // [rsp+40h] [rbp-29h]
  unsigned int v18; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v19; // [rsp+58h] [rbp-11h]
  __int128 Destination; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v22[64]; // [rsp+80h] [rbp+17h] BYREF
  __int64 v23; // [rsp+E0h] [rbp+77h] BYREF
  int v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v23 = a3;
  v3 = a2;
  v24 = 0;
  v19 = 0LL;
  v18 = -2147483627;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::AutoValue<XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>(
    (__int64)&v16,
    &v23,
    &v24);
  v7 = v24;
  if ( v24 < 0 )
  {
    v12 = (volatile signed __int32 *)v16;
  }
  else
  {
    XWinRT::SerializingLockPolicy::Write((__int64)&v21, a1 + 104, &v24);
    v7 = v24;
    if ( v24 < 0 )
      goto LABEL_14;
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 72) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v24 = -2147483637;
    }
    if ( v7 < 0 )
      goto LABEL_14;
    v8 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v22,
           *(_DWORD *)(a1 + 152),
           (_DWORD *)(a1 + 156));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v18, v8);
    v24 = XWinRT::detail::ReentrancyGuard<1>::hr(&v18);
    v7 = v24;
    if ( v24 < 0 )
      goto LABEL_14;
    v9 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)&Destination = 0LL;
    BYTE8(Destination) = 0;
    if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + v9), 0x10uLL) )
    {
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
      v24 = -2147418113;
    }
    if ( v7 < 0 )
    {
LABEL_14:
      v12 = (volatile signed __int32 *)v16;
    }
    else
    {
      v10 = v16;
      v11 = *(_QWORD *)(a1 + 88);
      v12 = 0LL;
      BYTE8(v16) = 0;
      *(_OWORD *)(v11 + 16 * v3) = v10;
      v13 = *(_QWORD *)(a1 + 88);
      ++*(_DWORD *)(a1 + 120);
      v17 = Destination;
      if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v13 + 16 * v3), 8)) )
        ++*(_DWORD *)(a1 + 80);
      v6 = BYTE8(v17);
      v5 = (volatile signed __int32 *)v17;
      if ( BYTE8(Destination) )
        --*(_DWORD *)(a1 + 80);
    }
    if ( v21 )
    {
      if ( *(_DWORD *)v21 == 1 )
        *(_DWORD *)(v21 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v21 + 8));
      v21 = 0LL;
    }
  }
  if ( BYTE8(v16) )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v12);
  }
  else if ( v12 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  BYTE8(v16) = 0;
  *(_QWORD *)&v16 = 0LL;
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  BYTE8(v17) = 0;
  *(_QWORD *)&v17 = 0LL;
  if ( v7 >= 0 )
  {
    v14 = a1 + 16;
    if ( !a1 )
      v14 = 0LL;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           a1 + 128,
           v14,
           3u,
           v3);
    v24 = v7;
  }
  if ( v19 )
    *v19 = 0;
  return (unsigned int)v7;
}
