/*
 * XREFs of ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z
 * Callers:
 *     ?RefreshSyncListeners@CBandWorkArea@@UEAAXXZ
 *     ?ResetWorkArea@CBandWorkArea@@UEAAXPEBUtagRECT@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AcquireSRWLockShared_0
 *     memset_0
 *     ReleaseSRWLockShared_0
 */

void __fastcall CBandWorkArea::_MakeCalloutsToListeners(CBandWorkArea *this, const struct tagRECT *a2, RTL_SRWLOCK *a3)
{
  RTL_SRWLOCK *v3; // r13
  CBandWorkArea *v4; // r12
  const struct tagRECT *v6; // r14
  void *v7; // rax
  void *v8; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  unsigned __int64 Ptr; // rsi
  int v11; // ebx
  unsigned int i; // esi
  __int64 v13; // rcx
  unsigned __int64 v14; // r12
  char *v15; // r14
  unsigned __int64 v16; // r13
  __int64 *v17; // r14
  __int64 *v18; // rax
  unsigned __int64 v19; // r8
  __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r12
  char *v26; // r15
  unsigned __int64 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 *v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  int (__fastcall *v33)(__int64, _QWORD, GUID *, void **); // rdi
  void *v34; // rcx
  __int64 v35; // [rsp+30h] [rbp-28h] BYREF
  RTL_SRWLOCK *v36; // [rsp+38h] [rbp-20h]
  __int64 *v37; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  LPMALLOC ppMalloc; // [rsp+B0h] [rbp+58h] BYREF
  void *v42; // [rsp+B8h] [rbp+60h] BYREF

  v3 = a3 + 1;
  v4 = this;
  v36 = a3 + 1;
  v6 = a2;
  AcquireSRWLockShared_0(a3 + 1);
  v35 = 0LL;
  v7 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
  v42 = v7;
  v8 = v7;
  if ( !v7 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v42);
    v11 = -2147024882;
    goto LABEL_13;
  }
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)v7);
  v9 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_DWORD *)v8 + 11) = 1;
  *((_QWORD *)v8 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( v9 )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v42 = 0LL;
  *(_QWORD *)v8 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v8 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v8 + 6) = 0LL;
  *((_QWORD *)v8 + 7) = 0LL;
  *((_QWORD *)v8 + 8) = 0LL;
  *((_QWORD *)v8 + 9) = 0LL;
  Ptr = (unsigned __int64)a3[3].Ptr;
  if ( !Ptr )
  {
    goto LABEL_9;
  }
  v11 = -2147024774;
  if ( Ptr <= 0xFFFFFFFE )
  {
    ppMalloc = 0LL;
    if ( is_mul_ok(0LL, 2uLL) && (ppMalloc = 0LL, v14 = 8 * Ptr, is_mul_ok(Ptr, 8uLL)) )
    {
      v15 = (char *)CoTaskMemRealloc(0LL, 8 * Ptr);
      if ( v15 )
      {
        ppMalloc = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v15);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          if ( v16 > v14 )
          {
            memset_0(&v15[v14], 0, v16 - v14);
          }
        }
        *((_QWORD *)v8 + 9) = Ptr;
        *((_QWORD *)v8 + 6) = v15;
        v17 = (__int64 *)a3[2].Ptr;
        v18 = &v17[(__int64)a3[3].Ptr];
        v37 = v18;
        while ( v17 != v18 )
        {
          v19 = *((_QWORD *)v8 + 9);
          v20 = *((_QWORD *)v8 + 7);
          if ( v20 == v19 )
          {
            v21 = v20 + 1;
            if ( v21 > 0xFFFFFFFE )
            {
              goto LABEL_11;
            }
            if ( v21 > v19 )
            {
              ppMalloc = 0LL;
              v22 = 2 * v19;
              if ( !is_mul_ok(v19, 2uLL) )
              {
                goto LABEL_10;
              }
              v23 = v19;
              v24 = v19 + 4096;
              if ( v23 <= 0x1000 )
              {
                v24 = v22;
              }
              if ( v21 <= v24 )
              {
                v21 = v24;
                if ( v24 > 0xFFFFFFFE )
                {
                  v21 = 4294967294LL;
                }
              }
              ppMalloc = 0LL;
              v25 = 8 * v21;
              if ( !is_mul_ok(v21, 8uLL) )
              {
LABEL_10:
                v11 = -2147024362;
LABEL_11:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  99LL,
                  (__int64)"shell\\lib\\gitreglist.cpp",
                  (const char *)(unsigned int)v11);
                v3 = v36;
                goto LABEL_12;
              }
              v26 = (char *)CoTaskMemRealloc(*((LPVOID *)v8 + 6), 8 * v21);
              if ( !v26 )
              {
                v11 = -2147024882;
                goto LABEL_11;
              }
              ppMalloc = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v27 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v26);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                if ( v27 > v25 )
                {
                  memset_0(&v26[v25], 0, v27 - v25);
                }
              }
              *((_QWORD *)v8 + 6) = v26;
              *((_QWORD *)v8 + 9) = v21;
            }
          }
          v28 = *((_QWORD *)v8 + 6);
          v29 = *((_QWORD *)v8 + 7) + 1LL;
          *((_QWORD *)v8 + 7) = v29;
          v30 = (__int64 *)(v28 + 8 * (v29 - 1));
          if ( v30 )
          {
            v31 = *v17;
            *v30 = *v17;
            if ( v31 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
            }
          }
          v18 = v37;
          ++v17;
        }
        v3 = v36;
LABEL_9:
        v11 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v8)(
                v8,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                &v35);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        v6 = a2;
        v4 = this;
        goto LABEL_13;
      }
      v11 = -2147024882;
    }
    else
    {
      v11 = -2147024362;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    95LL,
    (__int64)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v11);
LABEL_12:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v42);
  v6 = a2;
  v4 = this;
LABEL_13:
  ReleaseSRWLockShared_0(v3);
  if ( v11 >= 0 )
  {
    LODWORD(ppMalloc) = 0;
    if ( (*(int (__fastcall **)(__int64, LPMALLOC *))(*(_QWORD *)v35 + 24LL))(v35, &ppMalloc) >= 0 )
    {
      for ( i = 0; i < (unsigned int)ppMalloc; ++i )
      {
        v32 = v35;
        v42 = 0LL;
        v33 = *(int (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v35 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v42);
        if ( v33(v32, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, &v42) >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD, const struct tagRECT *))(*(_QWORD *)v42 + 24LL))(
            v42,
            *((unsigned int *)v4 + 12),
            v6);
        }
        v34 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
        }
      }
    }
  }
  v13 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
}
