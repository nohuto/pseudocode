/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@@Z @ 0x1801B6EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180099AC0 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     free @ 0x180106FB4 (free.c)
 *     _o_malloc_0 @ 0x180106FC0 (_o_malloc_0.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x1801A4B80 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x1801A5398 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@345@W4CollectionChange@345@I@Z @ 0x1801A8000 (-RaiseEvent@-$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Win.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801A8510 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1801A9D78 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?Initialize@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801B65EC (-Initialize@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  _DWORD *v3; // r13
  unsigned int v4; // r12d
  int v5; // edi
  __int64 v6; // rsi
  char *v7; // rax
  char *v8; // rdi
  int v9; // ebx
  __int64 *v10; // r13
  __int64 v11; // r14
  int v12; // esi
  volatile signed __int32 **v13; // r15
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // eax
  volatile signed __int32 **v19; // rax
  RTL_SRWLOCK *v20; // rcx
  volatile signed __int32 **v21; // rdi
  volatile signed __int32 *v22; // rcx
  int v24; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v26; // [rsp+40h] [rbp-20h]
  char v27[24]; // [rsp+48h] [rbp-18h] BYREF
  RTL_SRWLOCK *v30; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0LL;
  v4 = a2;
  v5 = 0;
  v24 = 0;
  v25 = -2147483627;
  v6 = a1;
  v26 = 0LL;
  if ( !a2 )
  {
    v11 = 0LL;
    v13 = 0LL;
    v4 = 0;
LABEL_12:
    XWinRT::SerializingLockPolicy::Write(&v30, (RTL_SRWLOCK *)(v6 + 128), &v24);
    v9 = v24;
    if ( v24 >= 0 )
    {
      v16 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v27,
              *(_DWORD *)(v6 + 176),
              (_DWORD *)(v6 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v25, v16);
      v17 = XWinRT::detail::ReentrancyGuard<1>::hr(&v25);
      v3 = v26;
      v9 = v17;
      if ( v17 >= 0 )
      {
        v18 = *(_DWORD *)(v6 + 96);
        *(_DWORD *)(v6 + 96) = v11;
        v11 = v18;
        *(_DWORD *)(v6 + 100) = v4;
        *(_DWORD *)(v6 + 104) = v5;
        v19 = *(volatile signed __int32 ***)(v6 + 112);
        *(_QWORD *)(v6 + 112) = v13;
        v13 = v19;
        ++*(_DWORD *)(v6 + 144);
      }
    }
    if ( v30 )
    {
      v20 = v30 + 1;
      if ( LODWORD(v30->Ptr) == 1 )
        LODWORD(v20->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v20);
    }
    goto LABEL_19;
  }
  v7 = (char *)o_malloc_0(16LL * a2);
  v8 = v7;
  if ( !v7 )
    return (unsigned int)-2147024882;
  v10 = a3;
  v11 = 0LL;
  v12 = 0;
  v13 = (volatile signed __int32 **)v7;
  do
  {
    v14 = *v10;
    *(_QWORD *)v8 = 0LL;
    v8[8] = 0;
    v15 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::Initialize(
            (__int64)&v13[2 * (unsigned int)v11],
            v14);
    v24 = v15;
    v9 = v15;
    if ( v15 < 0 )
      break;
    if ( v8[8] )
      ++v12;
    v11 = (unsigned int)(v11 + 1);
    ++v10;
    v8 += 16;
  }
  while ( (unsigned int)v11 < v4 );
  v3 = v26;
  LODWORD(v30) = v12;
  v6 = a1;
  if ( v15 >= 0 )
  {
    v5 = (int)v30;
    goto LABEL_12;
  }
LABEL_19:
  if ( v13 )
  {
    if ( (_DWORD)v11 )
    {
      v21 = v13;
      do
      {
        v22 = *v21;
        if ( *((_BYTE *)v21 + 8) )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v22);
        }
        else if ( v22 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        *((_BYTE *)v21 + 8) = 0;
        *v21 = 0LL;
        v21 += 2;
        --v11;
      }
      while ( v11 );
    }
    free(v13);
  }
  if ( v9 >= 0 )
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>::RaiseEvent(
           (__int64)&v25,
           v6 + 152,
           (v6 + 16) & -(__int64)(v6 != 0),
           0,
           0);
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v9;
}
