/*
 * XREFs of ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800669A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180033E2C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180066804 (-SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x1800797A8 (--$Make@VApplicationViewOperation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOperati.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180266C04 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?QueryIdenityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1805135A8 (-QueryIdenityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullScreenPositioner::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  struct IUnknown *v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  char v11; // r12
  struct IUnknown *v12; // rdi
  struct IUnknown *v13; // rcx
  struct IUnknown *v14; // rbx
  __int64 (__fastcall *QueryInterface)(__int64); // rdi
  __int64 v16; // rax
  int v17; // ebx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  struct IUnknown *v20; // rdi
  int v21; // r12d
  int v22; // eax
  unsigned int v23; // ebx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  ApplicationViewOperation *v26; // r14
  int v27; // eax
  int v28; // r14d
  struct IUnknown *v29; // [rsp+20h] [rbp-20h] BYREF
  PSRWLOCK SRWLock[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IUnknown *v32; // [rsp+70h] [rbp+30h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  if ( !*(_DWORD *)(a1 + 88) || a3 >= 2 && a3 < 7 )
    return 0LL;
  if ( a3 == 1 )
  {
    v6 = *(struct IUnknown **)(a1 + 56);
    if ( v6 && a2 )
    {
      if ( v6 == a2 )
        goto LABEL_60;
      SRWLock[0] = 0LL;
      v32 = 0LL;
      if ( (int)QueryIdenityIUnknown(v6, (struct IUnknown **)SRWLock) >= 0 )
      {
        v28 = QueryIdenityIUnknown(a2, &v32);
        if ( v28 >= 0 )
          ((void (__fastcall *)(struct IUnknown *))v32->Release)(v32);
        (*((void (__fastcall **)(PSRWLOCK))SRWLock[0]->Ptr + 2))(SRWLock[0]);
        if ( v28 >= 0 && (struct IUnknown *)SRWLock[0] == v32 )
LABEL_60:
          FullScreenPositioner::SetVisibleView((FullScreenPositioner *)(a1 - 96), 0LL);
      }
    }
    return 0LL;
  }
  if ( (unsigned int)(a3 - 7) > 1 )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 48);
  v29 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknown **))a2->__vftable[2].AddRef)(a2, &v29);
  v9 = retaddr;
  if ( v8 < 0 )
  {
    v18 = (unsigned int)v8;
    v19 = 126LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      v9,
      (void *)v19,
      (__int64)"shell\\twinui\\common\\applicationviewhelpers.cpp",
      (const char *)v18);
    goto LABEL_26;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, struct IUnknown **))(*(_QWORD *)v7 + 96LL))(
          v7,
          v29,
          &v32);
  v9 = retaddr;
  if ( v10 < 0 )
  {
    v18 = (unsigned int)v10;
    v19 = 127LL;
    goto LABEL_25;
  }
  if ( (_DWORD)v32 )
  {
    v11 = 1;
    goto LABEL_13;
  }
LABEL_26:
  v11 = 0;
LABEL_13:
  v12 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v12->Release)(v12);
  }
  if ( !v11 )
    return 0LL;
  v13 = *(struct IUnknown **)(a1 + 56);
  if ( v13 )
  {
    if ( v13 == a2 )
      return 0LL;
    v29 = 0LL;
    v32 = 0LL;
    if ( (int)QueryIdenityIUnknown(v13, &v29) >= 0 )
    {
      v21 = QueryIdenityIUnknown(a2, &v32);
      if ( v21 >= 0 )
        ((void (__fastcall *)(struct IUnknown *))v32->Release)(v32);
      ((void (__fastcall *)(struct IUnknown *))v29->Release)(v29);
      if ( v21 >= 0 && v29 == v32 )
        return 0LL;
    }
  }
  LODWORD(v32) = 0;
  v29 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, struct IUnknown **))a2->__vftable[10].QueryInterface)(a2, &v29) < 0 )
    goto LABEL_29;
  v14 = v29;
  QueryInterface = (__int64 (__fastcall *)(__int64))v29->__vftable[1].QueryInterface;
  if ( QueryInterface == PositionerPriority::GetCurrentPositioner )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)&v29[3], (__int64)SRWLock);
    v16 = 3LL;
    do
    {
      if ( *((_BYTE *)&v14[3].__vftable + v16 + 7) )
      {
        v17 = v16 - 1;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(SRWLock);
        goto LABEL_43;
      }
      --v16;
    }
    while ( v16 );
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    goto LABEL_29;
  }
  v17 = QueryInterface((__int64)v29);
LABEL_43:
  if ( v17 != 2 )
  {
LABEL_29:
    if ( ((int (__fastcall *)(struct IUnknown *, struct IUnknown **))a2->__vftable[13].QueryInterface)(a2, &v32) < 0
      || (_DWORD)v32
      || !*(_QWORD *)(a1 + 56) )
    {
      goto LABEL_32;
    }
    Microsoft::WRL::Details::Make<ApplicationViewOperation>(SRWLock);
    v26 = (ApplicationViewOperation *)SRWLock[0];
    if ( !SRWLock[0] )
    {
      v23 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2AC,
        (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)0x8007000ELL,
        (int)v29);
LABEL_50:
      v24 = v23;
      v25 = 462LL;
      goto LABEL_51;
    }
    LODWORD(SRWLock[0][10].Ptr) = 2;
    v27 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewOperation *))(**(_QWORD **)(a1 + 56) + 296LL))(
            *(_QWORD *)(a1 + 56),
            v26);
    v23 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x2AE,
        (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
        (const char *)(unsigned int)v27,
        (int)v29);
      SRWLock[0] = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v26);
      goto LABEL_50;
    }
    FullScreenPositioner::SetVisibleView((FullScreenPositioner *)(a1 - 96), 0LL);
    SRWLock[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v26);
LABEL_32:
    v20 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v20->Release)(v20);
    }
    return 0LL;
  }
  v22 = FullScreenPositioner::FullScreenViewGetsFocus((FullScreenPositioner *)(a1 - 96), (struct IApplicationView *)a2);
  v23 = v22;
  if ( v22 >= 0 )
    goto LABEL_32;
  v24 = (unsigned int)v22;
  v25 = 458LL;
LABEL_51:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)v24,
    (int)v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v23;
}
