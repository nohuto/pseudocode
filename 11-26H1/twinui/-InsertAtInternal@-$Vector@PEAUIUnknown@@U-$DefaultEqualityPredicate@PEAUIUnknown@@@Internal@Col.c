/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIUnknown@@_N@Z @ 0x18006764C
 * Callers:
 *     ?InsertAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z @ 0x180218B20 (-InsertAt@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800679E8 (-RaiseEvent@-$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collection.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180067A08 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x180067A24 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180067C84 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_s_0 @ 0x180114184 (memmove_s_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        void *a3,
        char a4)
{
  char v7; // r12
  void *v8; // rbp
  char v9; // r13
  int v10; // ebx
  _DWORD *v11; // rax
  Windows::Internal::Details::Git *v12; // rcx
  void *v13; // rsi
  __int64 v14; // rcx
  void *v15; // r14
  char v16; // bp
  void *v17; // rsi
  RTL_SRWLOCK *v18; // rcx
  unsigned int v19; // r9d
  unsigned int v20; // eax
  RTL_SRWLOCK *v21; // rcx
  int v23; // ebx
  unsigned int v24; // ebx
  __int64 v25; // rcx
  void *v26; // rax
  __int64 v27; // rcx
  __int128 v28; // [rsp+30h] [rbp-48h]
  __int64 v29; // [rsp+90h] [rbp+18h] BYREF
  char v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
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
  v29 = 0LL;
  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))a3)(a3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v29) >= 0 )
  {
    v8 = a3;
    (*(void (__fastcall **)(void *))(*(_QWORD *)a3 + 8LL))(a3);
    v27 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    goto LABEL_46;
  }
  v11 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v11;
  if ( v11 )
  {
    *v11 = 1;
    v11[1] = 0;
    v10 = Windows::Internal::Details::Git::Acquire(v12);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, void *, GUID *, __int64))(*(_QWORD *)qword_1804E0CE0 + 24LL))(
              qword_1804E0CE0,
              a3,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64)v13 + 4);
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
  v14 = v29;
  if ( v29 )
  {
    v29 = 0LL;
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
        LODWORD(v18->Ptr) = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive(v18);
    }
    v10 = 0;
    if ( v30 )
      a2 = *(_DWORD *)(a1 + 80);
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
      goto LABEL_26;
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v29, *(unsigned __int8 *)(a1 + 133), a1 + 136);
    v10 = 0;
    v19 = *(_DWORD *)(a1 + 84);
    if ( *(_DWORD *)(a1 + 80) + 1 > v19 )
    {
      v23 = 1;
      if ( v19 + 1 <= (v19 >> 1) + v19 )
        v23 = v19 >> 1;
      v24 = v19 + v23;
      v25 = *(_QWORD *)(a1 + 96);
      if ( v25 )
        v26 = (void *)_o_realloc(v25, 16LL * v24);
      else
        v26 = malloc(16LL * v24);
      if ( !v26 )
      {
        v10 = -2147024882;
LABEL_23:
        BYTE8(v28) = v7;
        *(_QWORD *)&v28 = v15;
        if ( v10 >= 0 )
        {
          *(_OWORD *)(*(_QWORD *)(a1 + 96) + 16LL * a2) = v28;
          v17 = 0LL;
          v16 = 0;
          ++*(_DWORD *)(a1 + 80);
          ++*(_DWORD *)(a1 + 128);
          if ( (unsigned __int8)*(_QWORD *)(*(_QWORD *)(a1 + 96) + 16LL * a2 + 8) )
            ++*(_DWORD *)(a1 + 88);
        }
LABEL_26:
        v21 = (RTL_SRWLOCK *)(a1 + 120);
        if ( *(_DWORD *)(a1 + 112) == 1 )
          LODWORD(v21->Ptr) += 0x10000000;
        else
          ReleaseSRWLockExclusive(v21);
        if ( v10 >= 0 )
          v10 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
                  (unsigned __int8)v29,
                  *(unsigned __int8 *)(a1 + 132),
                  a1,
                  1LL,
                  a2);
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
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v10;
}
