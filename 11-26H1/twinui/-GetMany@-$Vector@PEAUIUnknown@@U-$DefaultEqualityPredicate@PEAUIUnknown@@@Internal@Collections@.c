/*
 * XREFs of ?GetMany@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIUnknown@@PEAI@Z @ 0x1802182C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180067C84 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ??$Move@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIUnknown@@PEAV?$GitStorageType@UIUnknown@@@detail@1@@Z @ 0x180082A98 (--$Move@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIUnknown@@PEAV-$GitStorageType@UIU.c)
 *     ??$Construct@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIUnknown@@@detail@1@V231@@Z @ 0x18008BB6C (--$Construct@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UI_ea_18008BB6C.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@@Z @ 0x180091824 (-Localize@ReferencedGitCookie@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QEAAJPEAPEAUIUnknown@@.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180092D34 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Destroy@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIUnknown@@@Z @ 0x18009CD24 (--$Destroy@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIUnknown@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A9C60 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4,
        unsigned int *a5)
{
  __int64 *v5; // r12
  unsigned int v8; // esi
  unsigned int v9; // r14d
  unsigned __int64 v10; // rbx
  char *v11; // r15
  const struct std::nothrow_t *v12; // rdx
  unsigned __int64 v13; // rax
  char *v14; // rax
  int v15; // edi
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ebx
  __int64 *v20; // r15
  __int64 v21; // rax
  __int128 v22; // xmm1
  RTL_SRWLOCK *v23; // rcx
  __int64 v24; // rbx
  unsigned int v25; // r13d
  unsigned int v26; // r14d
  __int64 v27; // rbp
  char *v28; // rbx
  __int64 v29; // rsi
  volatile signed __int32 *v30; // rcx
  unsigned int v32; // [rsp+20h] [rbp-68h]
  char *v33; // [rsp+28h] [rbp-60h]
  RTL_SRWLOCK *v34; // [rsp+30h] [rbp-58h] BYREF
  __m128i v35[4]; // [rsp+40h] [rbp-48h] BYREF
  int v36; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+98h] [rbp+10h]
  unsigned int v38; // [rsp+A0h] [rbp+18h]

  v37 = a2;
  v5 = a4;
  v8 = 0;
  v9 = 0;
  v32 = 0;
  v38 = 0;
  v36 = 0;
  v10 = a3;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v11 = 0LL;
  v33 = 0LL;
  XWinRT::SerializingLockPolicy::Read(&v34, (RTL_SRWLOCK *)(a1 + 112), &v36);
  if ( !*(_DWORD *)(a1 + 88) )
    goto LABEL_8;
  v13 = 16 * v10;
  if ( !is_mul_ok(v10, 0x10uLL) )
    v13 = -1LL;
  v14 = (char *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v14;
  v33 = v14;
  if ( v14 )
  {
    `vector constructor iterator'(
      v14,
      16LL,
      v10,
      (void (__fastcall *)(char *))XWinRT::detail::GitStorageType<IUnknown>::GitStorageType<IUnknown>);
LABEL_8:
    v15 = v36;
    goto LABEL_9;
  }
  v11 = 0LL;
  v33 = 0LL;
  v15 = -2147024882;
  RoOriginateError(2147942414LL, 0LL);
LABEL_9:
  if ( v15 >= 0 )
  {
    v16 = *(_DWORD *)(a1 + 80);
    v38 = v16;
    v17 = v37;
    if ( v37 > v16 )
    {
      v15 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v16 = v38;
      v17 = v37;
    }
    if ( v15 >= 0 && a3 )
    {
      if ( *(_DWORD *)(a1 + 88) )
      {
        do
        {
          v18 = v9 + v17;
          if ( v18 >= v16 )
            break;
          v35[0] = *(__m128i *)(*(_QWORD *)(a1 + 96) + 16LL * v18);
          v15 = XWinRT::InterfaceLifetimeTraits::Construct<IUnknown>((__int64)&v11[16 * v9], v35);
          if ( v15 < 0 )
            break;
          v32 = ++v9;
          v16 = v38;
          v17 = v37;
        }
        while ( v9 < a3 );
      }
      else
      {
        v19 = v17;
        v20 = v5;
        do
        {
          if ( v19 >= v16 )
            break;
          v21 = *(_QWORD *)(a1 + 96);
          v22 = *(_OWORD *)(v21 + 16LL * v19);
          v15 = 0;
          if ( (unsigned __int8)*(_DWORD *)(v21 + 16LL * v19 + 8) )
          {
            v15 = XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Localize(
                    *(_QWORD *)(v21 + 16LL * v19),
                    v20);
          }
          else
          {
            *v20 = v22;
            if ( (_QWORD)v22 )
              (*(void (**)(void))(*(_QWORD *)v22 + 8LL))();
          }
          if ( v15 < 0 )
            break;
          ++v8;
          ++v19;
          ++v20;
          v16 = v38;
        }
        while ( v8 < a3 );
      }
    }
  }
  if ( v34 )
  {
    v23 = v34 + 1;
    if ( LODWORD(v34->Ptr) == 1 )
      --LODWORD(v23->Ptr);
    else
      ReleaseSRWLockShared(v23);
  }
  if ( v15 < 0 )
    goto LABEL_42;
  if ( v9 )
  {
    v24 = 0LL;
    if ( a3 )
    {
      v25 = v38;
      v26 = v37;
      do
      {
        if ( (unsigned int)v24 + v26 >= v25 )
          break;
        v15 = XWinRT::InterfaceLifetimeTraits::Move<IUnknown>(
                (volatile signed __int32 **)&v5[v24],
                (__int64)&v33[16 * (unsigned int)v24]);
        if ( v15 < 0 )
          break;
        ++v8;
        v24 = (unsigned int)(v24 + 1);
      }
      while ( (unsigned int)v24 < a3 );
      v9 = v32;
    }
  }
  if ( v15 < 0 )
  {
LABEL_42:
    if ( v8 )
    {
      v27 = v8;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IUnknown>(v5++);
        --v27;
      }
      while ( v27 );
    }
    if ( v8 < v9 )
    {
      v28 = &v33[16 * v8];
      v29 = v9 - v8;
      do
      {
        v30 = *(volatile signed __int32 **)v28;
        if ( v28[8] )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v30);
        }
        else if ( v30 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        }
        v28[8] = 0;
        *(_QWORD *)v28 = 0LL;
        v28 += 16;
        --v29;
      }
      while ( v29 );
    }
  }
  else
  {
    *a5 = v8;
  }
  operator delete(v33, v12);
  return (unsigned int)v15;
}
