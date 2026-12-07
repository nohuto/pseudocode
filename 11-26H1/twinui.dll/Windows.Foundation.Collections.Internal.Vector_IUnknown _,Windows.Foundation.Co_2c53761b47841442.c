/*
 * XREFs of ?Append@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     ?ResizeStorage@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::Append(
        __int64 a1,
        volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rsi
  char v5; // bp
  volatile signed __int32 *v6; // rax
  Windows::Internal::Details::Git *v7; // rcx
  volatile signed __int32 *v8; // r14
  int v9; // ebx
  __int64 v10; // rcx
  RTL_SRWLOCK *v11; // rcx
  _DWORD *v12; // r15
  __int64 v13; // r14
  unsigned int v14; // r9d
  _DWORD *v15; // r12
  RTL_SRWLOCK *v16; // rcx
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int128 v22; // [rsp+30h] [rbp-38h]
  __int64 v23; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0LL;
  *(_QWORD *)&v22 = 0LL;
  v5 = 0;
  BYTE8(v22) = 0;
  if ( !a2 )
  {
LABEL_37:
    v9 = 0;
    goto LABEL_10;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( (**(int (__fastcall ***)(volatile signed __int32 *, GUID *, __int64 *))a2)(
         a2,
         &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
         &v23) >= 0 )
  {
    v4 = a2;
    *(_QWORD *)&v22 = a2;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a2 + 8LL))(a2);
    v20 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    goto LABEL_37;
  }
  v6 = (volatile signed __int32 *)operator new(8LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    *v6 = 1;
    *((_DWORD *)v6 + 1) = 0;
    v9 = Windows::Internal::Details::Git::Acquire(v7);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, GUID *, volatile signed __int32 *))(*(_QWORD *)qword_1804E0CE0 + 24LL))(
             qword_1804E0CE0,
             a2,
             &GUID_00000000_0000_0000_c000_000000000046,
             v8 + 1);
    }
    if ( v9 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v8);
    }
    else
    {
      v4 = v8;
      *(_QWORD *)&v22 = v8;
      v5 = 1;
      BYTE8(v22) = 1;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  v10 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_10:
  if ( v9 < 0 )
  {
    v4 = 0LL;
    v5 = 0;
    goto LABEL_23;
  }
  v11 = (RTL_SRWLOCK *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    if ( !LODWORD(v11->Ptr) )
    {
      LODWORD(v11->Ptr) = -268435456;
    }
  }
  else
  {
    AcquireSRWLockExclusive(v11);
  }
  v12 = (_DWORD *)(a1 + 80);
  v13 = *(unsigned int *)(a1 + 80);
  if ( (unsigned int)v13 < 0x7FFFFFFF )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v23, *(unsigned __int8 *)(a1 + 133), a1 + 136);
    v9 = 0;
    v14 = *(_DWORD *)(a1 + 84);
    v15 = (_DWORD *)(a1 + 80);
    if ( *v12 + 1 > v14 )
    {
      v18 = v14 >> 1;
      v19 = 1;
      if ( v14 + 1 <= (unsigned int)v18 + v14 )
      {
        v19 = v14 >> 1;
      }
      v9 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::ResizeStorage(
             a1,
             v14 + v19,
             v18);
      if ( v9 < 0 )
      {
        goto LABEL_19;
      }
      v15 = (_DWORD *)(a1 + 80);
    }
    if ( (unsigned int)v13 < *v12
      && memmove_s_0(
           (void *const)(*(_QWORD *)(a1 + 96) + 16LL * (unsigned int)(v13 + 1)),
           16LL * (unsigned int)(*(_DWORD *)(a1 + 84) - v13 - 1),
           (const void *const)(*(_QWORD *)(a1 + 96) + 16 * v13),
           16LL * (unsigned int)(*v12 - v13)) )
    {
      v9 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
    else
    {
      *(_OWORD *)(*(_QWORD *)(a1 + 96) + 16 * v13) = v22;
      v4 = 0LL;
      v5 = 0;
      ++*v15;
      ++*(_DWORD *)(a1 + 128);
      if ( (unsigned __int8)*(_QWORD *)(*(_QWORD *)(a1 + 96) + 16 * v13 + 8) )
      {
        ++*(_DWORD *)(a1 + 88);
      }
    }
  }
  else
  {
    v9 = -2147024882;
  }
LABEL_19:
  v16 = (RTL_SRWLOCK *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    LODWORD(v16->Ptr) += 0x10000000;
  }
  else
  {
    ReleaseSRWLockExclusive(v16);
  }
  if ( v9 >= 0 )
  {
    LODWORD(v21) = v13;
    v9 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
           (unsigned __int8)v23,
           *(unsigned __int8 *)(a1 + 132),
           a1,
           1LL,
           v21);
  }
LABEL_23:
  if ( v5 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v9;
}
