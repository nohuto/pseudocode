/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIUnknown@@_N@Z
 * Callers:
 *     ?InsertAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        volatile signed __int32 *a3,
        char a4)
{
  char v7; // r12
  volatile signed __int32 *v8; // rbp
  char v9; // r13
  int v10; // ebx
  volatile signed __int32 *v11; // rax
  Windows::Internal::Details::Git *v12; // rcx
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rcx
  volatile signed __int32 *v15; // r14
  char v16; // bp
  volatile signed __int32 *v17; // rsi
  RTL_SRWLOCK *v18; // rcx
  unsigned int v19; // r9d
  unsigned int v20; // eax
  RTL_SRWLOCK *v21; // rcx
  int v23; // ebx
  unsigned int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-58h]
  __int128 v29; // [rsp+30h] [rbp-48h]
  __int64 v30; // [rsp+90h] [rbp+18h] BYREF
  char v31; // [rsp+98h] [rbp+20h]

  v31 = a4;
  v7 = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = -2147024882;
  if ( !a3 )
  {
LABEL_46:
    v10 = 0;
    goto LABEL_10;
  }
  v30 = 0LL;
  if ( (**(int (__fastcall ***)(volatile signed __int32 *, GUID *, __int64 *))a3)(
         a3,
         &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
         &v30) >= 0 )
  {
    v8 = a3;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a3 + 8LL))(a3);
    v27 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    goto LABEL_46;
  }
  v11 = (volatile signed __int32 *)operator new(8LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  if ( v11 )
  {
    *v11 = 1;
    *((_DWORD *)v11 + 1) = 0;
    v10 = Windows::Internal::Details::Git::Acquire(v12);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, GUID *, volatile signed __int32 *))(*(_QWORD *)qword_1804E0CE0 + 24LL))(
              qword_1804E0CE0,
              a3,
              &GUID_00000000_0000_0000_c000_000000000046,
              v13 + 1);
    }
    if ( v10 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v13);
    }
    else
    {
      v8 = v13;
      v9 = 1;
    }
  }
  v14 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
LABEL_10:
  v15 = 0LL;
  if ( v10 >= 0 )
  {
    v15 = v8;
    v7 = v9;
  }
  v16 = v7;
  v17 = v15;
  if ( v10 >= 0 )
  {
    v18 = (RTL_SRWLOCK *)(a1 + 120);
    if ( *(_DWORD *)(a1 + 112) == 1 )
    {
      if ( !LODWORD(v18->Ptr) )
      {
        LODWORD(v18->Ptr) = -268435456;
      }
    }
    else
    {
      AcquireSRWLockExclusive(v18);
    }
    v10 = 0;
    if ( v31 )
    {
      a2 = *(_DWORD *)(a1 + 80);
    }
    if ( a2 > *(_DWORD *)(a1 + 80) )
    {
      v10 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    else if ( *(_DWORD *)(a1 + 80) >= 0x7FFFFFFFu )
    {
      v10 = -2147024882;
    }
    if ( v10 < 0 )
    {
      goto LABEL_26;
    }
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v30, *(unsigned __int8 *)(a1 + 133), a1 + 136);
    v10 = 0;
    v19 = *(_DWORD *)(a1 + 84);
    if ( *(_DWORD *)(a1 + 80) + 1 > v19 )
    {
      v23 = 1;
      if ( v19 + 1 <= (v19 >> 1) + v19 )
      {
        v23 = v19 >> 1;
      }
      v24 = v19 + v23;
      v25 = *(_QWORD *)(a1 + 96);
      if ( v25 )
      {
        v26 = _o_realloc(v25, 16LL * v24);
      }
      else
      {
        v26 = (__int64)malloc(16LL * v24);
      }
      if ( !v26 )
      {
        v10 = -2147024882;
LABEL_23:
        BYTE8(v29) = v7;
        *(_QWORD *)&v29 = v15;
        if ( v10 >= 0 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 96) + 16LL * a2) = v29;
          v17 = 0LL;
          v16 = 0;
          ++*(_DWORD *)(a1 + 80);
          ++*(_DWORD *)(a1 + 128);
          if ( (unsigned __int8)*(_QWORD *)(*(_QWORD *)(a1 + 96) + 16LL * a2 + 8) )
          {
            ++*(_DWORD *)(a1 + 88);
          }
        }
LABEL_26:
        v21 = (RTL_SRWLOCK *)(a1 + 120);
        if ( *(_DWORD *)(a1 + 112) == 1 )
        {
          LODWORD(v21->Ptr) += 0x10000000;
        }
        else
        {
          ReleaseSRWLockExclusive(v21);
        }
        if ( v10 >= 0 )
        {
          LODWORD(v28) = a2;
          v10 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
                  (unsigned __int8)v30,
                  *(unsigned __int8 *)(a1 + 132),
                  a1,
                  1LL,
                  v28);
        }
        goto LABEL_30;
      }
      *(_QWORD *)(a1 + 96) = v26;
      *(_DWORD *)(a1 + 84) = v24;
      v10 = 0;
    }
    v20 = *(_DWORD *)(a1 + 80);
    if ( a2 < v20
      && memmove_s_0(
           (void *const)(*(_QWORD *)(a1 + 96) + 16LL * (a2 + 1)),
           16LL * (*(_DWORD *)(a1 + 84) - a2 - 1),
           (const void *const)(*(_QWORD *)(a1 + 96) + 16LL * a2),
           16LL * (v20 - a2)) )
    {
      v10 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
    goto LABEL_23;
  }
LABEL_30:
  if ( v16 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v17);
  }
  else if ( v17 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v10;
}
