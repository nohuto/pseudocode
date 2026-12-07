/*
 * XREFs of ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWin32ApplicationView@@UIAppSizeConstraintsCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationViewManager::AddWin32ApplicationView(
        RTL_SRWLOCK *this,
        struct IClassicWindowExternal *a2,
        struct IApplicationView **a3)
{
  unsigned int v6; // ebp
  CWin32ApplicationView *v7; // rbx
  CWin32ApplicationView *v8; // rax
  CWin32ApplicationView *v9; // rsi
  int v10; // eax
  unsigned int v11; // edi
  void *v12; // r8
  int v13; // r14d
  PVOID Ptr; // rdx
  CWin32ApplicationView *v15; // rcx
  int *v16; // rdx
  int v18[2]; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v19; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CWin32ApplicationView *v21; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0LL;
  v21 = 0LL;
  v8 = (CWin32ApplicationView *)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>(v8);
    *(_QWORD *)v9 = &CWin32ApplicationView::`vftable'{for `IApplicationView'};
    *((_QWORD *)v9 + 1) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationView2,IApplicationViewBase,IApplicationViewWithEnterpriseId>'};
    *((_QWORD *)v9 + 2) = &CWin32ApplicationView::`vftable'{for `IApplicationViewBase'};
    *((_QWORD *)v9 + 3) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationViewWithEnterpriseId>'};
    *((_QWORD *)v9 + 18) = &CWin32ApplicationView::`vftable'{for `IWeakReferenceSource'};
    *((_QWORD *)v9 + 19) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v9 + 20) = &CWin32ApplicationView::`vftable'{for `IAppSizeConstraintsCallback'};
    *((_QWORD *)v9 + 21) = &CWin32ApplicationView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v9 + 27) = a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IClassicWindowExternal *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    *((_QWORD *)v9 + 28) = 0LL;
    *((_QWORD *)v9 + 29) = 0LL;
    *((_QWORD *)v9 + 30) = 0LL;
    *((_QWORD *)v9 + 31) = 0LL;
    *((_QWORD *)v9 + 32) = 0LL;
    *((_QWORD *)v9 + 33) = 0LL;
    v7 = v9;
    v21 = v9;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      515LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)0x8007000ELL);
    return v6;
  }
  v10 = CWin32ApplicationView::RuntimeClassInitialize(v7);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      516LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWin32ApplicationView,IAppSizeConstraintsCallback,Microsoft::WRL::FtmBase>::Release((__int64)v9);
    return v11;
  }
  else
  {
    v19 = this + 49;
    AcquireSRWLockExclusive(this + 49);
    *(_QWORD *)v18 = v9;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v9 + 8LL))(v9);
    v13 = 0;
    Ptr = this[51].Ptr;
    if ( Ptr == this[53].Ptr )
    {
      v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::_EnsureCapacity(
              (__int64)&this[50],
              (unsigned __int64)Ptr + 1,
              v12);
    }
    v15 = v9;
    if ( v13 >= 0 )
    {
      v16 = (int *)((char *)this[50].Ptr + 8 * (__int64)this[51].Ptr++);
      v15 = v9;
      if ( v16 )
      {
        *(_QWORD *)v16 = 0LL;
        if ( v16 != v18 )
        {
          *(_QWORD *)v16 = v9;
          v15 = 0LL;
        }
      }
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( v13 >= 0 )
    {
      CApplicationViewManager::RaiseApplicationViewChanged(
        (__int64)this,
        (void (__fastcall ***)(_QWORD, GUID *, __int64 **))v9,
        0,
        0LL);
      if ( this != (RTL_SRWLOCK *)-392LL )
      {
        ReleaseSRWLockExclusive(this + 49);
      }
      *a3 = v7;
      return v6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      520LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v13);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
    Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease((__int64 *)&v21);
    return (unsigned int)v13;
  }
}
