/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z
 *     ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        __int64 a1,
        HWND a2,
        HWND a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 *a7)
{
  int WorkerWindow; // ebx
  __int64 v11; // rdx
  UINT v12; // eax
  IUnknown *v13; // r14
  __int64 *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, GUID *, __int64 *); // rbx
  int inited; // eax
  __int64 v22; // rdx
  __int64 v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a7 = 0LL;
  WorkerWindow = CImpWorkerWndProc::HrCreateWorkerWindow((CImpWorkerWndProc *)(a1 + 112), a2);
  if ( WorkerWindow >= 0 )
  {
    v12 = RegisterWindowMessageW(L"CoreWindowFirstActivated");
    v13 = (IUnknown *)(a1 - 32);
    ChangeWindowMessageFilterEx(*(HWND *)(a1 - 32 + 152), v12, 1u, 0LL);
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)(a1 + 248), (__int64)a2);
    if ( *(_QWORD *)(a1 + 256) != a6 )
    {
      v24 = a6;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
      v24 = *(_QWORD *)(a1 + 256);
      *(_QWORD *)(a1 + 256) = a6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    }
    Rect = 0LL;
    GetWindowRect(a3, &Rect);
    MapWindowPoints(a3, 0LL, (LPPOINT)&Rect, 2u);
    *(tagRECT *)(a1 + 152) = Rect;
    v14 = (__int64 *)(a1 + 360);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
    *v14 = 0LL;
    Microsoft::WRL::Details::Make<ComponentUIHostedAppFrame,>(&v24);
    if ( !v24 )
    {
      WorkerWindow = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        36LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)0x8007000ELL);
      v15 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(v15);
      }
LABEL_12:
      v11 = 96LL;
      goto LABEL_3;
    }
    WorkerWindow = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>>(
                     v24,
                     &GUID_c51aa552_551f_47ae_a3f0_f89ce01b0f67,
                     v14);
    v16 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(v16);
    }
    if ( WorkerWindow < 0 )
    {
      goto LABEL_12;
    }
    WorkerWindow = IUnknown_SetSite((IUnknown *)*v14, v13);
    if ( WorkerWindow < 0 )
    {
      v11 = 97LL;
      goto LABEL_3;
    }
    WorkerWindow = (*(__int64 (__fastcall **)(__int64, tagRECT *, HWND))(*(_QWORD *)*v14 + 24LL))(*v14, &Rect, a3);
    if ( WorkerWindow < 0 )
    {
      v11 = 98LL;
      goto LABEL_3;
    }
    v26 = 0LL;
    v17 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14,
            &v26);
    WorkerWindow = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, HWND, tagRECT *))(*(_QWORD *)v26 + 32LL))(v26, a3, &Rect);
      WorkerWindow = v17;
      if ( v17 >= 0 )
      {
        v25 = 0LL;
        v19 = *v14;
        v20 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*v14;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        inited = v20(v19, &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a, &v25);
        WorkerWindow = inited;
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, a5);
          WorkerWindow = inited;
          if ( inited >= 0 )
          {
            inited = ComponentUIHostedActivationManager::InitHostTargetAndRootVisual((ComponentUIHostedActivationManager *)v13);
            WorkerWindow = inited;
            if ( inited >= 0 )
            {
              if ( *v14 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)*v14 + 8LL))(*v14);
              }
              *a7 = *v14;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              WorkerWindow = 0;
              goto LABEL_32;
            }
            v22 = 108LL;
          }
          else
          {
            v22 = 105LL;
          }
        }
        else
        {
          v22 = 104LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          (const char *)(unsigned int)inited);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_32:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        return (unsigned int)WorkerWindow;
      }
      v18 = 101LL;
    }
    else
    {
      v18 = 100LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_32;
  }
  v11 = 77LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)WorkerWindow);
  return (unsigned int)WorkerWindow;
}
