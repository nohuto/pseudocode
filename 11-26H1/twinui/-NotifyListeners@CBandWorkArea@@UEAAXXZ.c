/*
 * XREFs of ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x18002E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIObjectArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180032134 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$ImplementsMarker@VFtmBase@W.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x180107656 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18010769E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CBandWorkArea::NotifyListeners(CBandWorkArea *this)
{
  RTL_SRWLOCK *v2; // r12
  void *v3; // rax
  void *v4; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v5; // rcx
  unsigned __int64 v6; // rsi
  int v7; // ebx
  unsigned int i; // esi
  __int64 v9; // rcx
  unsigned __int64 v10; // r15
  char *v11; // rax
  char *v12; // r14
  unsigned __int64 v13; // rax
  __int64 *v14; // r12
  __int64 *v15; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r15
  char *v22; // rax
  char *v23; // r14
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  int (__fastcall *v30)(__int64, _QWORD, GUID *, void **); // rdi
  __int64 v31; // rcx
  void *v32; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v33; // [rsp+38h] [rbp-38h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  rcDst = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 10);
  CopyRect(&rcDst, (const RECT *)((char *)this + 56));
  ReleaseSRWLockShared((PSRWLOCK)this + 10);
  v2 = (RTL_SRWLOCK *)((char *)this + 144);
  AcquireSRWLockShared_0((PSRWLOCK)this + 18);
  v34 = 0LL;
  v3 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v3;
  v4 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v32);
    v7 = -2147024882;
    goto LABEL_10;
  }
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>(v3);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v4 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_DWORD *)v4 + 11) = 1;
  if ( v5 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v5 + 8LL))(v5);
  v32 = 0LL;
  *(_QWORD *)v4 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v4 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  *((_QWORD *)v4 + 6) = 0LL;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)v4 + 9) = 0LL;
  v6 = *((_QWORD *)this + 20);
  if ( !v6 )
    goto LABEL_9;
  v7 = -2147024774;
  if ( v6 <= 0xFFFFFFFE )
  {
    v33 = 0LL;
    if ( is_mul_ok(0LL, 2uLL) && (v33 = 0LL, v10 = 8 * v6, is_mul_ok(v6, 8uLL)) )
    {
      v11 = (char *)CoTaskMemRealloc(0LL, 8 * v6);
      v12 = v11;
      if ( v11 )
      {
        v13 = CTCoAllocPolicy::_CoTaskMemSize(v11);
        if ( v13 > v10 )
          memset_0(&v12[v10], 0, v13 - v10);
        *((_QWORD *)v4 + 6) = v12;
        *((_QWORD *)v4 + 9) = v6;
        v14 = (__int64 *)*((_QWORD *)this + 19);
        v15 = &v14[*((_QWORD *)this + 20)];
        v33 = v15;
        while ( v14 != v15 )
        {
          v16 = *((_QWORD *)v4 + 9);
          v17 = *((_QWORD *)v4 + 7);
          if ( v17 == v16 )
          {
            v18 = v17 + 1;
            if ( v18 > 0xFFFFFFFE )
              goto LABEL_31;
            if ( v18 > v16 )
            {
              v19 = 2 * v16;
              if ( !is_mul_ok(v16, 2uLL) )
                goto LABEL_30;
              v20 = v16 + 4096;
              if ( *((_QWORD *)v4 + 9) <= 0x1000uLL )
                v20 = v19;
              if ( v18 <= v20 )
              {
                v18 = v20;
                if ( v20 > 0xFFFFFFFE )
                  v18 = 4294967294LL;
              }
              v21 = 8 * v18;
              if ( !is_mul_ok(v18, 8uLL) )
              {
LABEL_30:
                v7 = -2147024362;
LABEL_31:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x63,
                  (int)"shell\\lib\\gitreglist.cpp",
                  (const char *)(unsigned int)v7);
                v2 = (RTL_SRWLOCK *)((char *)this + 144);
                goto LABEL_32;
              }
              v22 = (char *)CoTaskMemRealloc(*((LPVOID *)v4 + 6), 8 * v18);
              v23 = v22;
              if ( !v22 )
              {
                v7 = -2147024882;
                goto LABEL_31;
              }
              v24 = CTCoAllocPolicy::_CoTaskMemSize(v22);
              if ( v24 > v21 )
                memset_0(&v23[v21], 0, v24 - v21);
              *((_QWORD *)v4 + 6) = v23;
              *((_QWORD *)v4 + 9) = v18;
            }
          }
          v25 = *((_QWORD *)v4 + 6);
          v26 = *((_QWORD *)v4 + 7) + 1LL;
          *((_QWORD *)v4 + 7) = v26;
          v27 = (__int64 *)(v25 + 8 * (v26 - 1));
          if ( v27 )
          {
            v28 = *v14;
            *v27 = *v14;
            if ( v28 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
          }
          v15 = v33;
          ++v14;
        }
        v2 = (RTL_SRWLOCK *)((char *)this + 144);
LABEL_9:
        v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v4)(
               v4,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               &v34);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
        goto LABEL_10;
      }
      v7 = -2147024882;
    }
    else
    {
      v7 = -2147024362;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v7);
LABEL_32:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v32);
LABEL_10:
  ReleaseSRWLockShared_0(v2);
  if ( v7 >= 0 )
  {
    LODWORD(v33) = 0;
    if ( (*(int (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v34 + 24LL))(v34, &v33) >= 0 )
    {
      for ( i = 0; i < (unsigned int)v33; ++i )
      {
        v29 = v34;
        v32 = 0LL;
        v30 = *(int (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v34 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v32);
        if ( v30(v29, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, &v32) >= 0 )
          (*(void (__fastcall **)(void *, _QWORD, tagRECT *))(*(_QWORD *)v32 + 24LL))(
            v32,
            *((unsigned int *)this + 4),
            &rcDst);
        v31 = (__int64)v32;
        if ( v32 )
        {
          v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
    }
  }
  v9 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
