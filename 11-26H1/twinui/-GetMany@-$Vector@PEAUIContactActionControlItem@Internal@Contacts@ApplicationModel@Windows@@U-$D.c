/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControlItem@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801B5D60
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180092D34 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A9C60 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ??$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@1@V231@@Z @ 0x180103884 (--$Construct@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@InterfaceLi.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAKXZ @ 0x1801A8510 (-Release@ReferencedGitCookie@-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicati.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1801B6A04 (-Localize@ReferencedGitCookie@-$GitStorageType@UIContactActionControlItem@Internal@Contacts@Appl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        DirectUI::DuiPVLTrigger *a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  unsigned int v7; // r14d
  DirectUI::DuiPVLTrigger *v8; // r15
  unsigned __int64 v9; // rbx
  char *v11; // r12
  unsigned __int64 v12; // rax
  char *v13; // rax
  int v14; // edi
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rax
  __int128 v20; // xmm1
  RTL_SRWLOCK *v21; // rcx
  unsigned int v22; // r12d
  char *v23; // rbx
  DirectUI::DuiPVLTrigger *v24; // rbp
  __int64 v25; // rbx
  char *v26; // rbx
  __int64 v27; // rsi
  volatile signed __int32 *v28; // rcx
  char *Block; // [rsp+20h] [rbp-68h]
  RTL_SRWLOCK *v31; // [rsp+28h] [rbp-60h] BYREF
  __m128i v32[5]; // [rsp+30h] [rbp-58h] BYREF
  int v33; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+98h] [rbp+10h]
  unsigned int v35; // [rsp+A0h] [rbp+18h]
  DirectUI::DuiPVLTrigger *v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v34 = a2;
  v5 = 0;
  v7 = 0;
  v35 = 0;
  v33 = 0;
  v8 = a4;
  v9 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v11 = 0LL;
  Block = 0LL;
  *a5 = 0;
  XWinRT::SerializingLockPolicy::Read(&v31, (RTL_SRWLOCK *)(a1 + 128), &v33);
  if ( *(_DWORD *)(a1 + 104) )
  {
    v12 = 16 * v9;
    if ( !is_mul_ok(v9, 0x10uLL) )
      v12 = -1LL;
    v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    Block = v13;
    v11 = v13;
    if ( !v13 )
    {
      v11 = 0LL;
      v14 = -2147024882;
      Block = 0LL;
      RoOriginateError(2147942414LL, 0LL);
      goto LABEL_9;
    }
    `vector constructor iterator'(
      v13,
      16LL,
      v9,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
  }
  v14 = v33;
LABEL_9:
  if ( v14 >= 0 )
  {
    v15 = *(_DWORD *)(a1 + 96);
    v16 = v34;
    v35 = v15;
    if ( v34 > v15 )
    {
      v14 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v15 = v35;
      v16 = v34;
    }
    if ( v14 >= 0 && a3 )
    {
      if ( *(_DWORD *)(a1 + 104) )
      {
        do
        {
          v17 = v7 + v16;
          if ( v17 >= v15 )
            break;
          v32[0] = *(__m128i *)(*(_QWORD *)(a1 + 112) + 16LL * v17);
          v14 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(
                  (__int64)&v11[16 * v7],
                  v32);
          if ( v14 < 0 )
            break;
          v15 = v35;
          ++v7;
          v16 = v34;
        }
        while ( v7 < a3 );
        goto LABEL_27;
      }
      v18 = v16;
      while ( 1 )
      {
        if ( v18 >= v15 )
        {
LABEL_26:
          v8 = v36;
          goto LABEL_27;
        }
        v19 = *(_QWORD *)(a1 + 112);
        v14 = 0;
        v20 = *(_OWORD *)(v19 + 16LL * v18);
        if ( (unsigned __int8)*(_DWORD *)(v19 + 16LL * v18 + 8) )
          break;
        *(_QWORD *)v8 = v20;
        if ( !(_QWORD)v20 )
          goto LABEL_24;
        (*(void (**)(void))(*(_QWORD *)v20 + 8LL))();
LABEL_25:
        v15 = v35;
        ++v5;
        ++v18;
        v8 = (DirectUI::DuiPVLTrigger *)((char *)v8 + 8);
        if ( v5 >= a3 )
          goto LABEL_26;
      }
      v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
              *(_QWORD *)(v19 + 16LL * v18),
              v8);
LABEL_24:
      if ( v14 < 0 )
        goto LABEL_26;
      goto LABEL_25;
    }
  }
LABEL_27:
  if ( v31 )
  {
    v21 = v31 + 1;
    if ( LODWORD(v31->Ptr) == 1 )
      --LODWORD(v21->Ptr);
    else
      ReleaseSRWLockShared(v21);
  }
  if ( v14 < 0 )
  {
LABEL_44:
    if ( v5 )
    {
      v24 = v36;
      v25 = v5;
      do
      {
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger(v24);
        v24 = (DirectUI::DuiPVLTrigger *)((char *)v24 + 8);
        --v25;
      }
      while ( v25 );
    }
    if ( v5 < v7 )
    {
      v26 = &Block[16 * v5];
      v27 = v7 - v5;
      do
      {
        v28 = *(volatile signed __int32 **)v26;
        if ( v26[8] )
        {
          XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(v28);
        }
        else if ( v28 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
        }
        v26[8] = 0;
        *(_QWORD *)v26 = 0LL;
        v26 += 16;
        --v27;
      }
      while ( v27 );
    }
  }
  else
  {
    if ( v7 )
    {
      v22 = 0;
      if ( a3 )
      {
        v23 = Block;
        do
        {
          if ( v22 + v34 >= v35 )
            break;
          *(_QWORD *)v8 = 0LL;
          if ( v23[8] )
          {
            v14 = XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>::ReferencedGitCookie::Localize(
                    *(_QWORD *)v23,
                    v8);
            if ( v14 < 0 )
              goto LABEL_44;
            XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Release(*(volatile signed __int32 **)v23);
            v23[8] = 0;
          }
          else
          {
            *(_QWORD *)v8 = *(_QWORD *)v23;
            v14 = 0;
          }
          *(_QWORD *)v23 = 0LL;
          ++v5;
          v23 += 16;
          ++v22;
          v8 = (DirectUI::DuiPVLTrigger *)((char *)v8 + 8);
        }
        while ( v22 < a3 );
      }
    }
    *a5 = v5;
  }
  operator delete(Block);
  return (unsigned int)v14;
}
