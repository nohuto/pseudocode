/*
 * XREFs of ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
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
__int64 __fastcall CAgileEnumerableObjectCollection::AddObject(
        CAgileEnumerableObjectCollection *this,
        struct IUnknown *a2)
{
  __int64 v3; // rsi
  volatile signed __int32 *v4; // r14
  char v5; // bp
  int v6; // edi
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rax
  Windows::Internal::Details::Git *v9; // rcx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // r15
  unsigned int v14; // r9d
  __int64 v15; // r8
  int v16; // edx
  unsigned int v17; // eax
  RTL_SRWLOCK *v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-48h]
  __int128 v21; // [rsp+30h] [rbp-38h]
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = 0LL;
  *(_QWORD *)&v21 = 0LL;
  v5 = 0;
  BYTE8(v21) = 0;
  if ( !a2 )
  {
LABEL_2:
    v6 = 0;
    goto LABEL_16;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
         &v22) >= 0 )
  {
    v4 = (volatile signed __int32 *)a2;
    *(_QWORD *)&v21 = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
    v7 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_2;
  }
  v8 = (volatile signed __int32 *)operator new(8LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 1LL;
    v6 = Windows::Internal::Details::Git::Acquire(v9);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, GUID *, volatile signed __int32 *))(*(_QWORD *)qword_1804E0CE0 + 24LL))(
             qword_1804E0CE0,
             a2,
             &GUID_00000000_0000_0000_c000_000000000046,
             v10 + 1);
    }
    if ( v6 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
    }
    else
    {
      v4 = v10;
      *(_QWORD *)&v21 = v10;
      v5 = 1;
      BYTE8(v21) = 1;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  v11 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_16:
  if ( v6 >= 0 )
  {
    v12 = (RTL_SRWLOCK *)(v3 + 120);
    if ( *(_DWORD *)(v3 + 112) == 1 )
    {
      if ( !LODWORD(v12->Ptr) )
      {
        LODWORD(v12->Ptr) = -268435456;
      }
    }
    else
    {
      AcquireSRWLockExclusive(v12);
    }
    v13 = *(unsigned int *)(v3 + 80);
    if ( (unsigned int)v13 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v22, *(unsigned __int8 *)(v3 + 133), v3 + 136);
      v6 = 0;
      v14 = *(_DWORD *)(v3 + 84);
      if ( *(_DWORD *)(v3 + 80) + 1 <= v14 )
      {
        goto LABEL_28;
      }
      v15 = v14 >> 1;
      v16 = 1;
      if ( v14 + 1 <= (unsigned int)v15 + v14 )
      {
        v16 = v14 >> 1;
      }
      v6 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::ResizeStorage(
             v3,
             v14 + v16,
             v15);
      if ( v6 >= 0 )
      {
LABEL_28:
        v17 = *(_DWORD *)(v3 + 80);
        if ( (unsigned int)v13 < v17
          && memmove_s_0(
               (void *const)(*(_QWORD *)(v3 + 96) + 16LL * (unsigned int)(v13 + 1)),
               16LL * (unsigned int)(*(_DWORD *)(v3 + 84) - v13 - 1),
               (const void *const)(*(_QWORD *)(v3 + 96) + 16 * v13),
               16LL * (v17 - (unsigned int)v13)) )
        {
          v6 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_OWORD *)(*(_QWORD *)(v3 + 96) + 16 * v13) = v21;
          v4 = 0LL;
          v5 = 0;
          ++*(_DWORD *)(v3 + 80);
          ++*(_DWORD *)(v3 + 128);
          if ( (unsigned __int8)*(_QWORD *)(*(_QWORD *)(v3 + 96) + 16 * v13 + 8) )
          {
            ++*(_DWORD *)(v3 + 88);
          }
        }
      }
    }
    else
    {
      v6 = -2147024882;
    }
    if ( v3 != -112 )
    {
      v18 = (RTL_SRWLOCK *)(v3 + 120);
      if ( *(_DWORD *)(v3 + 112) == 1 )
      {
        LODWORD(v18->Ptr) += 0x10000000;
      }
      else
      {
        ReleaseSRWLockExclusive(v18);
      }
    }
    if ( v6 >= 0 )
    {
      LODWORD(v20) = v13;
      v6 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
             (unsigned __int8)v22,
             *(unsigned __int8 *)(v3 + 132),
             v3,
             1LL,
             v20);
    }
  }
  else
  {
    v4 = 0LL;
    v5 = 0;
  }
  if ( v5 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v6;
}
