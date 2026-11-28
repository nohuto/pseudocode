/*
 * XREFs of ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x180034CA0
 * Callers:
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetCurrentPositionerTypeForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAW4SHELL_POSITIONER_TYPE@@@Z @ 0x180034BEC (-GetCurrentPositionerTypeForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAW4SHELL_P.c)
 *     ?OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180035390 (-OnApplicationViewChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x1800358F0 (-AddPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE.c)
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x1800E71D8 (-RecoverPriorities@ShellPositionerManager@@AEAAJXZ.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x180493360 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180493640 (-GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     ?RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180493890 (-RemovePositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180493AD0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x180037AF0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180494174 (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::GetPositionerPriorityForView(
        ShellPositionerManager *this,
        struct IApplicationView *a2,
        struct IShellPositionerPriority **a3)
{
  struct IApplicationView *v6; // rdx
  void *v7; // rdi
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  int v10; // eax
  void *v11; // rdi
  int v12; // r13d
  _QWORD *v13; // rsi
  int v14; // edi
  __int64 v15; // rdi
  LPUNKNOWN v16; // rdi
  volatile int *v17; // rdx
  __int64 (__fastcall *v18)(PositionerPriority *); // rbx
  _DWORD *v19; // rcx
  PositionerPriority *(__fastcall *v20)(PositionerPriority *, char); // rbx
  __int64 v21; // rdi
  int v22; // eax
  int v23; // eax
  struct IShellPositionerPriority *v24; // rbx
  void *v25; // rsi
  _QWORD *v27; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v28; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v29[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  void *v31; // [rsp+90h] [rbp+50h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+98h] [rbp+58h] BYREF

  v29[1] = -2LL;
  if ( a3 )
    *a3 = 0LL;
  v31 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, void **))(*(_QWORD *)a2 + 240LL))(a2, &v31) >= 0 )
    goto LABEL_41;
  v7 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v31 = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, v6);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      v10 = PositionerPriority_CreateInstance(PropW, 0LL, &v31);
      if ( v10 >= 0 )
        goto LABEL_39;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x368,
        (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v10,
        (int)v27);
    }
  }
  v11 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = *((_DWORD *)this + 28);
  v31 = 0LL;
  v28 = 0LL;
  v29[0] = 0LL;
  v13 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v27 = v13;
  if ( !v13 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
    v14 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCB,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)0x8007000ELL,
      (int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
LABEL_38:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x317,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v14,
      (int)v27);
    goto LABEL_46;
  }
  *v13 = &Windows::Internal::AsyncBaseFTM<Windows::Foundation::IAsyncOperationCompletedHandler<bool>,1,Microsoft::WRL::AsyncOptions<-1,0,_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v13[2] = 0LL;
  ppunkMarshal = 0LL;
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v15 = v13[2];
    if ( v15 )
    {
      v13[2] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v13 + 2);
  }
  v16 = ppunkMarshal;
  if ( ppunkMarshal )
  {
    ppunkMarshal = 0LL;
    ((void (__fastcall *)(LPUNKNOWN))v16->Release)(v16);
  }
  *((_DWORD *)v13 + 11) = 1;
  *v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  v13[3] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IShellPositionerPriority'};
  v13[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IShellPositionerPriority,IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v13 = &PositionerPriority::`vftable';
  v13[3] = &PositionerPriority::`vftable'{for `IShellPositionerPriority'};
  v13[4] = &PositionerPriority::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>,1,0>'};
  v13[6] = 0LL;
  v27 = 0LL;
  *((_WORD *)v13 + 28) = 0;
  *((_BYTE *)v13 + 58) = 0;
  *((_BYTE *)v13 + (v12 == 1) + 56) = 1;
  (*(void (__fastcall **)(_QWORD *))(*v13 + 8LL))(v13);
  v28 = v13;
  v29[0] = 0LL;
  v18 = *(__int64 (__fastcall **)(PositionerPriority *))(*v13 + 16LL);
  if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriority,Microsoft::WRL::Details::InterfaceList<IShellPositionerPriorityPersistence,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v13 + 44), v17) )
    {
      v20 = *(PositionerPriority *(__fastcall **)(PositionerPriority *, char))(*v13 + 72LL);
      if ( v20 == PositionerPriority::`scalar deleting destructor' )
      {
        *v19 = -1073741823;
        v21 = v13[2];
        if ( v21 )
        {
          v13[2] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        operator delete(v13);
      }
      else
      {
        v20((PositionerPriority *)v13, 1);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  else
  {
    v18((PositionerPriority *)v13);
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, void **))*v13)(
          v13,
          &GUID_9579607f_b1e9_4350_b203_d2784a62a5cb,
          &v31);
  v14 = v22;
  if ( v22 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCC,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\positionerpriority.cpp",
      (const char *)(unsigned int)v22,
      (int)v27);
  (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
  if ( v14 < 0 )
    goto LABEL_38;
LABEL_39:
  v23 = (*(__int64 (__fastcall **)(struct IApplicationView *, void *))(*(_QWORD *)a2 + 248LL))(a2, v31);
  v14 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31A,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v23,
      (int)v27);
    goto LABEL_46;
  }
LABEL_41:
  if ( a3 )
  {
    v24 = (struct IShellPositionerPriority *)v31;
    if ( v31 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 8LL))(v31);
      v24 = (struct IShellPositionerPriority *)v31;
    }
    *a3 = v24;
  }
  v14 = 0;
LABEL_46:
  v25 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)v14;
}
