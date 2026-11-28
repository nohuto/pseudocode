/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1803E4320
 * Callers:
 *     <none>
 * Callees:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180063864 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4CA0 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803E414C (-InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@UIObjectWithWindow@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIComponentUIHostedAppFrame@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationTaskCompletion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@UIObjectWithWindow@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIComponentUIHostedAppFrame@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationTaskCompletion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803F54D8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIHostedApplicationBridgeWindow@@UI.c)
 *     ??$Make@VComponentUIHostedAppFrame@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ @ 0x1803F5590 (--$Make@VComponentUIHostedAppFrame@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VComponentUIHostedAppF.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@UIObjectWithWindow@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIComponentUIHostedAppFrame@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIHostedApplicationTaskCompletion@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803F6970 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIHostedApplicationBrid_ea_1803F6970.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        __int64 a1,
        __int64 a2,
        HWND a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        IUnknown **a7)
{
  int WorkerWindow; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  UINT v14; // eax
  IUnknown **v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  int inited; // eax
  __int64 v21; // rdx
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  __int64 v24; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v25[1] = -2LL;
  *a7 = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 88), HWND_MESSAGE);
  v11 = WorkerWindow;
  if ( WorkerWindow >= 0 )
  {
    v14 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
    ChangeWindowMessageFilterEx(*(HWND *)(a1 + 96), v14, 1u, 0LL);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 200), a2);
    if ( *(_QWORD *)(a1 + 208) != a6 )
    {
      v23 = a6;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
      v23 = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(a1 + 208) = a6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    *(_QWORD *)&Rect.left = 0LL;
    *(_QWORD *)&Rect.right = 0LL;
    GetWindowRect(a3, &Rect);
    MapWindowPoints(a3, 0LL, (LPPOINT)&Rect, 2u);
    *(tagRECT *)(a1 + 104) = Rect;
    v15 = (IUnknown **)(a1 + 312);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 312));
    *(_QWORD *)(a1 + 312) = 0LL;
    Microsoft::WRL::Details::Make<ComponentUIHostedAppFrame>(&v23);
    if ( !v23 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1D,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)0x8007000ELL);
      v16 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v16);
      }
LABEL_13:
      v13 = v11;
      v12 = 89LL;
      goto LABEL_4;
    }
    v11 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
            v23,
            &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
            a1 + 312);
    v17 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v17);
    }
    if ( (v11 & 0x80000000) != 0 )
      goto LABEL_13;
    WorkerWindow = IUnknown_SetSite(*v15, (IUnknown *)(a1 - 24));
    v11 = WorkerWindow;
    if ( WorkerWindow < 0 )
    {
      v12 = 90LL;
      goto LABEL_3;
    }
    WorkerWindow = ((__int64 (__fastcall *)(IUnknown *, tagRECT *, HWND))(*v15)->__vftable[1].QueryInterface)(
                     *v15,
                     &Rect,
                     a3);
    v11 = WorkerWindow;
    if ( WorkerWindow < 0 )
    {
      v12 = 91LL;
      goto LABEL_3;
    }
    v25[0] = 0LL;
    v18 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(v15, v25);
    v11 = v18;
    if ( v18 < 0 )
    {
      v19 = 93LL;
LABEL_22:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v19,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v25);
      return v11;
    }
    v18 = (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v25[0] + 32LL))(v25[0], a3, &Rect);
    v11 = v18;
    if ( v18 < 0 )
    {
      v19 = 94LL;
      goto LABEL_22;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    inited = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v15)->QueryInterface)(
               *v15,
               &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
               &v24);
    v11 = inited;
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 24LL))(v24, a5);
      v11 = inited;
      if ( inited >= 0 )
      {
        inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual((ComponentUIHostedActivationManager *)(a1 - 24));
        v11 = inited;
        if ( inited >= 0 )
        {
          if ( *v15 )
            ((void (__fastcall *)(IUnknown *))(*v15)->AddRef)(*v15);
          *a7 = *v15;
          v11 = 0;
          goto LABEL_33;
        }
        v21 = 101LL;
      }
      else
      {
        v21 = 98LL;
      }
    }
    else
    {
      v21 = 97LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)inited);
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    goto LABEL_34;
  }
  v12 = 70LL;
LABEL_3:
  v13 = (unsigned int)WorkerWindow;
LABEL_4:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)v13);
  return v11;
}
