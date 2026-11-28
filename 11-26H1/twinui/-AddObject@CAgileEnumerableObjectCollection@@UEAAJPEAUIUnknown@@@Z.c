/*
 * XREFs of ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1800671F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800679E8 (-RaiseEvent@-$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collection.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x180067A08 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x180067A24 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x180067C84 (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ?ResizeStorage@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180067CE0 (-ResizeStorage@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collec.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_s_0 @ 0x180114184 (memmove_s_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAgileEnumerableObjectCollection::AddObject(
        CAgileEnumerableObjectCollection *this,
        struct IUnknown *a2)
{
  __int64 v3; // rsi
  struct IUnknown *v4; // r14
  char v5; // bp
  int v6; // edi
  __int64 v7; // rcx
  struct IUnknown *v8; // rax
  Windows::Internal::Details::Git *v9; // rcx
  struct IUnknown *v10; // rbx
  __int64 v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // r15
  unsigned int v14; // r9d
  int v15; // edx
  unsigned int v16; // eax
  RTL_SRWLOCK *v17; // rcx
  __int128 v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = 0LL;
  *(_QWORD *)&v19 = 0LL;
  v5 = 0;
  BYTE8(v19) = 0;
  if ( !a2 )
  {
LABEL_2:
    v6 = 0;
    goto LABEL_16;
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
         a2,
         &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
         &v20) >= 0 )
  {
    v4 = a2;
    *(_QWORD *)&v19 = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v7 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_2;
  }
  v8 = (struct IUnknown *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    v8->__vftable = (IUnknown_vtbl *)1;
    v6 = Windows::Internal::Details::Git::Acquire(v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, GUID *, __int64))(*(_QWORD *)qword_1804E0CE0 + 24LL))(
             qword_1804E0CE0,
             a2,
             &GUID_00000000_0000_0000_c000_000000000046,
             (__int64)&v10->__vftable + 4);
    if ( v6 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
    }
    else
    {
      v4 = v10;
      *(_QWORD *)&v19 = v10;
      v5 = 1;
      BYTE8(v19) = 1;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  v11 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_16:
  if ( v6 >= 0 )
  {
    v12 = (RTL_SRWLOCK *)(v3 + 120);
    if ( *(_DWORD *)(v3 + 112) == 1 )
    {
      if ( !LODWORD(v12->Ptr) )
        LODWORD(v12->Ptr) = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive(v12);
    }
    v13 = *(unsigned int *)(v3 + 80);
    if ( (unsigned int)v13 < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v20, *(unsigned __int8 *)(v3 + 133), v3 + 136);
      v6 = 0;
      v14 = *(_DWORD *)(v3 + 84);
      if ( *(_DWORD *)(v3 + 80) + 1 <= v14 )
        goto LABEL_28;
      v15 = 1;
      if ( v14 + 1 <= (v14 >> 1) + v14 )
        v15 = v14 >> 1;
      v6 = Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::ResizeStorage(
             v3,
             v14 + v15);
      if ( v6 >= 0 )
      {
LABEL_28:
        v16 = *(_DWORD *)(v3 + 80);
        if ( (unsigned int)v13 < v16
          && memmove_s_0(
               (void *const)(*(_QWORD *)(v3 + 96) + 16LL * (unsigned int)(v13 + 1)),
               16LL * (unsigned int)(*(_DWORD *)(v3 + 84) - v13 - 1),
               (const void *const)(*(_QWORD *)(v3 + 96) + 16 * v13),
               16LL * (v16 - (unsigned int)v13)) )
        {
          v6 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_OWORD *)(*(_QWORD *)(v3 + 96) + 16 * v13) = v19;
          v4 = 0LL;
          v5 = 0;
          ++*(_DWORD *)(v3 + 80);
          ++*(_DWORD *)(v3 + 128);
          if ( (unsigned __int8)*(_QWORD *)(*(_QWORD *)(v3 + 96) + 16 * v13 + 8) )
            ++*(_DWORD *)(v3 + 88);
        }
      }
    }
    else
    {
      v6 = -2147024882;
    }
    if ( v3 != -112 )
    {
      v17 = (RTL_SRWLOCK *)(v3 + 120);
      if ( *(_DWORD *)(v3 + 112) == 1 )
        LODWORD(v17->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v17);
    }
    if ( v6 >= 0 )
      v6 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
             (unsigned __int8)v20,
             *(unsigned __int8 *)(v3 + 132),
             v3,
             1LL,
             v13);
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
    ((void (__fastcall *)(struct IUnknown *))v4->Release)(v4);
  }
  return (unsigned int)v6;
}
