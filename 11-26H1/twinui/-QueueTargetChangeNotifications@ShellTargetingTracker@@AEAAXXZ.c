/*
 * XREFs of ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18002E65C
 * Callers:
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18006AC60 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18008E7C4 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x180107656 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18010769E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellTargetingTracker::QueueTargetChangeNotifications(ShellTargetingTracker *this)
{
  ShellTargetingTracker *v1; // r15
  int v2; // r12d
  __int64 v3; // rdi
  __int64 v4; // rbx
  RTL_SRWLOCK *v5; // r13
  Microsoft::WRL::FtmBase *v6; // rax
  Microsoft::WRL::FtmBase *v7; // rsi
  unsigned __int64 v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // rsi
  __int64 v11; // r14
  unsigned int v12; // r15d
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // r12
  char *v17; // rax
  char *v18; // r15
  unsigned __int64 v19; // rax
  __int64 *v20; // r13
  __int64 *v21; // rax
  unsigned __int64 v22; // r8
  __int64 v23; // r14
  unsigned __int64 v24; // r14
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r12
  char *v28; // rax
  char *v29; // r15
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  __int64 *v32; // rdx
  __int64 v33; // rcx
  RTL_SRWLOCK *v34; // [rsp+30h] [rbp-38h]
  __int64 *v35; // [rsp+38h] [rbp-30h]
  char v36; // [rsp+48h] [rbp-20h] BYREF
  char v37; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  ShellTargetingTracker *v39; // [rsp+B0h] [rbp+48h] BYREF
  int v40; // [rsp+B8h] [rbp+50h]
  __int64 v41; // [rsp+C0h] [rbp+58h] BYREF
  Microsoft::WRL::FtmBase *v42; // [rsp+C8h] [rbp+60h] BYREF

  v39 = this;
  v1 = this;
  v2 = *((_DWORD *)this + 76);
  v40 = v2;
  v3 = 0LL;
  if ( v2 == 1 )
  {
    v4 = *((_QWORD *)this + 37);
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this + 37));
      v3 = v4;
    }
  }
  v5 = (RTL_SRWLOCK *)((char *)v1 + 208);
  v34 = (RTL_SRWLOCK *)((char *)v1 + 208);
  AcquireSRWLockShared_0((PSRWLOCK)v1 + 26);
  v41 = 0LL;
  v6 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v42 = v6;
  if ( v6 )
  {
    Microsoft::WRL::FtmBase::FtmBase(v6);
    *((_DWORD *)v7 + 11) = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v7 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v7 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v7 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    v42 = 0LL;
    v8 = *((_QWORD *)v1 + 28);
    if ( v8 )
    {
      v9 = -2147024774;
      if ( v8 <= 0xFFFFFFFE )
      {
        if ( is_mul_ok(0LL, 2uLL) && (v16 = 8 * v8, is_mul_ok(v8, 8uLL)) )
        {
          v17 = (char *)CoTaskMemRealloc(*((LPVOID *)v7 + 6), 8 * v8);
          v18 = v17;
          if ( v17 )
          {
            v19 = CTCoAllocPolicy::_CoTaskMemSize(v17);
            if ( v19 > v16 )
              memset_0(&v18[v16], 0, v19 - v16);
            *((_QWORD *)v7 + 9) = v8;
            *((_QWORD *)v7 + 6) = v18;
            v20 = (__int64 *)*((_QWORD *)v39 + 27);
            v21 = &v20[*((_QWORD *)v39 + 28)];
            v35 = v21;
            while ( v20 != v21 )
            {
              v22 = *((_QWORD *)v7 + 9);
              v23 = *((_QWORD *)v7 + 7);
              if ( v23 == v22 )
              {
                v24 = v23 + 1;
                if ( v24 > 0xFFFFFFFE )
                  goto LABEL_51;
                if ( v24 > v22 )
                {
                  v25 = 2 * v22;
                  if ( !is_mul_ok(v22, 2uLL) )
                    goto LABEL_50;
                  v26 = v22 + 4096;
                  if ( *((_QWORD *)v7 + 9) <= 0x1000uLL )
                    v26 = v25;
                  if ( v24 <= v26 )
                  {
                    v24 = v26;
                    if ( v26 > 0xFFFFFFFE )
                      v24 = 4294967294LL;
                  }
                  v27 = 8 * v24;
                  if ( !is_mul_ok(v24, 8uLL) )
                  {
LABEL_50:
                    v9 = -2147024362;
LABEL_51:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x63,
                      (int)"shell\\lib\\gitreglist.cpp",
                      (const char *)v9);
                    v5 = v34;
                    goto LABEL_52;
                  }
                  v28 = (char *)CoTaskMemRealloc(*((LPVOID *)v7 + 6), 8 * v24);
                  v29 = v28;
                  if ( !v28 )
                  {
                    v9 = -2147024882;
                    goto LABEL_51;
                  }
                  v30 = CTCoAllocPolicy::_CoTaskMemSize(v28);
                  if ( v30 > v27 )
                    memset_0(&v29[v27], 0, v30 - v27);
                  *((_QWORD *)v7 + 9) = v24;
                  *((_QWORD *)v7 + 6) = v29;
                }
              }
              v31 = *((_QWORD *)v7 + 7) + 1LL;
              *((_QWORD *)v7 + 7) = v31;
              v32 = (__int64 *)(*((_QWORD *)v7 + 6) + 8 * (v31 - 1));
              if ( v32 )
              {
                v33 = *v20;
                *v32 = *v20;
                if ( v33 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
              }
              ++v20;
              v21 = v35;
            }
            v1 = v39;
            v5 = v34;
            goto LABEL_12;
          }
          v9 = -2147024882;
        }
        else
        {
          v9 = -2147024362;
        }
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x5F, (int)"shell\\lib\\gitreglist.cpp", (const char *)v9);
LABEL_52:
      (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v7 + 16LL))(v7);
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v42);
      v1 = v39;
      goto LABEL_13;
    }
LABEL_12:
    v9 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v7)(
           v7,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v41);
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v7 + 16LL))(v7);
LABEL_13:
    v2 = v40;
    goto LABEL_14;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v42);
  v9 = -2147024882;
LABEL_14:
  ReleaseSRWLockShared_0(v5);
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      (const char *)v9);
  }
  else
  {
    v10 = v41;
    if ( v41 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 8LL))(v41);
    v11 = v3;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    v12 = *((_DWORD *)v1 + 49);
    v13 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = (__int64)v13;
    if ( v13 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v13);
      *(_QWORD *)(v14 + 16) = 0LL;
      if ( (char *)(v14 + 16) != &v36 )
      {
        *(_QWORD *)(v14 + 16) = v10;
        v10 = 0LL;
      }
      *(_DWORD *)(v14 + 24) = v2;
      *(_QWORD *)(v14 + 32) = 0LL;
      if ( (char *)(v14 + 32) != &v37 )
      {
        *(_QWORD *)(v14 + 32) = v3;
        v11 = 0LL;
      }
      *(_QWORD *)v14 = &off_1803CE378;
    }
    else
    {
      v14 = 0LL;
    }
    v39 = (ShellTargetingTracker *)v14;
    SHTaskPoolQueueTask(3LL, 2LL, v12, 0LL, v14, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v15 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
