/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x1800CD010
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UISnapComponent@@U?$InterfaceList@UIPriviledgedPositioner@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CD6B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800CD6B0.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DD5B0 (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DD678 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800DE968 (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x1800DEC00 (-Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  const char *v2; // r9
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 (__fastcall *v5)(char *, GUID *, struct IPriviledgedPositioner **); // rbx
  int v6; // eax
  HRESULT v7; // eax
  HRESULT Instance; // eax
  struct IInputTracker **v9; // rdi
  const struct _GUID *v10; // rcx
  int v11; // eax
  int (*v12)(CSnapAssistControllerBase *__hidden, const struct SnapAssistControllerInitParams *); // r15
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  const struct _GUID *v19; // [rsp+38h] [rbp-C8h]
  CSnapAssistControllerBase *v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[10]; // [rsp+70h] [rbp-90h] BYREF
  WNDCLASSEXW v22; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  struct IPriviledgedPositioner *v24; // [rsp+150h] [rbp+50h] BYREF
  void *v25; // [rsp+158h] [rbp+58h] BYREF
  void *v26; // [rsp+160h] [rbp+60h] BYREF
  void *ppvOut; // [rsp+168h] [rbp+68h] BYREF

  v22.cbSize = 80;
  memset_0(&v22.style, 0, 0x4CuLL);
  v22.cbWndExtra = 8;
  v22.lpfnWndProc = (WNDPROC)CWRLImpWndProc<CShellSnapComponent>::s_WndProcBase;
  v22.hInstance = (HINSTANCE)&_ImageBase;
  v22.lpszClassName = L"SnapShellComponent";
  RegisterClassExW(&v22);
  if ( CreateWindowExW(
         0x8200000u,
         L"SnapShellComponent",
         0LL,
         0x80000000,
         0,
         0,
         0,
         0,
         HWND_MESSAGE,
         0LL,
         (HINSTANCE)&_ImageBase,
         (char *)this - 16) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &IID_IRequestTrustedComponentForegroundControlInitialization,
           &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
           &ppvOut);
    v4 = v3;
    if ( v3 < 0 )
    {
      v15 = 165LL;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &CLSID_ShellSnapComponent);
      v4 = v3;
      if ( v3 < 0 )
      {
        v15 = 169LL;
      }
      else
      {
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                                 + 56LL))(
               CShellSnapComponent::s_spTrustedComponentForegroundControl,
               *((_QWORD *)this + 11),
               1LL);
        v4 = v3;
        if ( v3 >= 0 )
        {
          v24 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
          v5 = (__int64 (__fastcall *)(char *, GUID *, struct IPriviledgedPositioner **))**((_QWORD **)this - 2);
          if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
            v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                   (char *)this - 16,
                   &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
                   &v24);
          else
            v6 = v5((char *)this - 16, &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6, &v24);
          v4 = v6;
          if ( v6 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xB0,
              (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v6);
            goto LABEL_19;
          }
          v26 = 0LL;
          Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v26);
          v7 = IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 (const GUID *const)&SID_VirtualDesktopManager,
                 &GUID_af8da486_95bb_4460_b3b7_6e7a6b2962b5,
                 &v26);
          v4 = v7;
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0xB3,
              (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
              (const char *)(unsigned int)v7);
            goto LABEL_18;
          }
          v25 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
          Instance = IUnknown_QueryService(
                       *((IUnknown **)this - 1),
                       &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                       &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                       &v25);
          v4 = Instance;
          if ( Instance < 0 )
          {
            v16 = 182LL;
          }
          else
          {
            v9 = (struct IInputTracker **)((char *)this + 160);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 20);
            Instance = InputTracker_CreateInstance(v10, (void **)this + 20);
            v4 = Instance;
            if ( Instance >= 0 )
            {
              v20[0] = 0LL;
              v11 = Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
                      (char *)this + 128,
                      v20);
              v4 = v11;
              if ( v11 < 0 )
              {
                v17 = 187LL;
              }
              else
              {
                v21[0] = *((_QWORD *)this + 17);
                v21[1] = *((_QWORD *)this + 12);
                v21[2] = *((_QWORD *)this + 13);
                v21[3] = v25;
                v21[4] = v24;
                v21[5] = v26;
                v21[6] = *((_QWORD *)this + 18);
                v21[7] = *v9;
                v21[8] = *((_QWORD *)this + 21);
                v21[9] = *((_QWORD *)this + 19);
                v12 = *(int (**)(CSnapAssistControllerBase *__hidden, const struct SnapAssistControllerInitParams *))(*(_QWORD *)v20[0] + 24LL);
                if ( v12 == CSnapAssistControllerBase::Initialize )
                  v13 = CSnapAssistControllerBase::Initialize(
                          v20[0],
                          (const struct SnapAssistControllerInitParams *)v21);
                else
                  v13 = ((__int64 (__fastcall *)(CSnapAssistControllerBase *, _QWORD *))v12)(v20[0], v21);
                v4 = v13;
                if ( v13 < 0 )
                {
                  v18 = (unsigned int)v13;
                  v17 = 201LL;
LABEL_37:
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)v17,
                    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                    (const char *)v18);
                  goto LABEL_16;
                }
                Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 15);
                v11 = SnapHotkeyHandler_CreateInstance(
                        v24,
                        *((struct ISnapAssistController **)this + 16),
                        *((struct IImmersiveMonitorManager **)this + 12),
                        *((struct IApplicationViewCollection **)this + 13),
                        *((struct IImmersiveSettingsCache **)this + 18),
                        *((struct ITabletModeController **)this + 19),
                        *v9,
                        v19,
                        (void **)this + 15);
                v4 = v11;
                if ( v11 >= 0 )
                {
LABEL_16:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
LABEL_17:
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
LABEL_18:
                  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease(&v26);
LABEL_19:
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
LABEL_20:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                  return v4;
                }
                v17 = 210LL;
              }
              v18 = (unsigned int)v11;
              goto LABEL_37;
            }
            v16 = 184LL;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v16,
            (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            (const char *)(unsigned int)Instance);
          goto LABEL_17;
        }
        v15 = 173LL;
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_20;
  }
  return wil::details::in1diag3::Return_GetLastErrorPreRelease(
           retaddr,
           (void *)0xA1,
           (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
           v2);
}
