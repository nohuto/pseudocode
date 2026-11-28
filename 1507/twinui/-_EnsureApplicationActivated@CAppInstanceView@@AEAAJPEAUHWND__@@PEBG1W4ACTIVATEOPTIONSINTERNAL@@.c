/*
 * XREFs of ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x1803DFCFC
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x1803DAF70 (-GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x1803DB038 (-GetGlobalDXGIDevice@CAppInstanceView@@AEAAJPEAPEAUIDXGIDevice1@@@Z.c)
 *     ?HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z @ 0x1803DC994 (-HandlePostActivationTasksCFD@CAppInstanceView@@AEAAJPEAUIHostedApplicationFrameWindow@@@Z.c)
 *     ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x1803DCF14 (-IsComponentUIForWinRTPickerEnabled@@YA_NXZ.c)
 *     ?_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z @ 0x1803E0640 (-_GetTaskCompletionCategoryFlag@CAppInstanceView@@AEAAJPEAW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@.c)
 *     ?_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ @ 0x1803E0AB0 (-_OnHostedApplicationReactivated@CAppInstanceView@@AEAAJXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1803E1CF0 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL@Microsoft@@.c)
 *     ??$Make@VComponentUIHostedActivationManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedActivationManager@@@12@XZ @ 0x1803E1E6C (--$Make@VComponentUIHostedActivationManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VComponentUIH.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803E5080 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL_ea_1803E5080.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceView::_EnsureApplicationActivated(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        struct IHostedApplicationFrameWindow *a8)
{
  struct IHostedApplicationFrameWindow *v12; // rbx
  _DWORD *v13; // r15
  int TaskCompletionCategoryFlag; // eax
  unsigned int v15; // ebx
  HRESULT Instance; // eax
  int v18; // edi
  __int64 v19; // rdx
  HRESULT v20; // eax
  __int64 v21; // rdx
  IUnknown *v22; // rdi
  int v23; // eax
  IUnknown **v24; // r14
  __int64 v25; // rbx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  HRESULT v28; // eax
  int GlobalDCompDevice; // eax
  int GlobalDXGIDevice; // eax
  __int64 v31; // rdx
  IUnknown *v32; // rdi
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v34[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  IUnknown *punk; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+50h]

  v37 = a3;
  v34[1] = -2LL;
  v12 = a8;
  *(_BYTE *)a8 = 0;
  if ( !*(_QWORD *)(a1 + 304) || *(_BYTE *)(a1 + 216) )
  {
    v13 = (_DWORD *)(a1 + 416);
    TaskCompletionCategoryFlag = CAppInstanceView::_GetTaskCompletionCategoryFlag(
                                   (CAppInstanceView *)a1,
                                   (enum PLM_TASKCOMPLETION_CATEGORY_FLAGS *)(a1 + 416));
    v15 = TaskCompletionCategoryFlag;
    if ( TaskCompletionCategoryFlag < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x710,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)TaskCompletionCategoryFlag);
      return v15;
    }
    a8 = 0LL;
    if ( !(unsigned __int8)IsComponentUIForWinRTPickerEnabled() )
    {
      punk = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      Instance = CoCreateInstance(
                   &CLSID_HostedApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                   (LPVOID *)&punk);
      v18 = Instance;
      if ( Instance < 0 )
      {
        v19 = 1814LL;
LABEL_11:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)Instance);
LABEL_22:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_45:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
        return (unsigned int)v18;
      }
      Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64, __int64, _DWORD))punk->__vftable[1].QueryInterface)(
                   punk,
                   &GUID_NULL,
                   a2,
                   2LL,
                   *v13);
      v18 = Instance;
      if ( Instance < 0 )
      {
        v19 = 1816LL;
        goto LABEL_11;
      }
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v20 = IUnknown_QueryService(
              *(IUnknown **)(a1 + 24),
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              &ppvOut);
      v18 = v20;
      if ( v20 < 0 )
      {
        v21 = 1824LL;
LABEL_18:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v20);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_22;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 96LL))(ppvOut);
      IUnknown_SetSite(punk, (IUnknown *)a1);
      v22 = punk;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
      v20 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64, struct IHostedApplicationFrameWindow **))v22->__vftable[1].Release)(
              v22,
              a5,
              a6,
              a4,
              a3,
              a7,
              &a8);
      v18 = v20;
      if ( v20 < 0 )
      {
        v21 = 1828LL;
        goto LABEL_18;
      }
      IUnknown_SetSite(punk, 0LL);
      v20 = CAppInstanceView::HandlePostActivationTasksCFD((CAppInstanceView *)a1, a8);
      v18 = v20;
      if ( v20 < 0 )
      {
        v21 = 1830LL;
        goto LABEL_18;
      }
      v34[0] = 0LL;
      Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)(a1 + 312));
      v23 = (**(__int64 (__fastcall ***)(struct IHostedApplicationFrameWindow *, GUID *, __int64))a8)(
              a8,
              &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
              a1 + 312);
      v18 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x729,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v23);
        Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(v34);
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
      return 0LL;
    }
    v24 = (IUnknown **)(a1 + 264);
    IUnknown_SetSite(*(IUnknown **)(a1 + 264), (IUnknown *)a1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 264));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 264));
    *(_QWORD *)(a1 + 264) = 0LL;
    Microsoft::WRL::Details::Make<ComponentUIHostedActivationManager>(v34);
    v25 = v34[0];
    if ( v34[0] )
    {
      v18 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
              v34[0],
              &GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783,
              a1 + 264);
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v25);
      if ( v18 >= 0 )
      {
        v28 = IUnknown_SetSite(*v24, (IUnknown *)a1);
        v18 = v28;
        if ( v28 >= 0 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          GlobalDCompDevice = CAppInstanceView::GetGlobalDCompDevice(
                                (IUnknown **)a1,
                                (struct IDCompositionDesktopDevice **)&ppvOut);
          v18 = GlobalDCompDevice;
          if ( GlobalDCompDevice >= 0 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            GlobalDXGIDevice = CAppInstanceView::GetGlobalDXGIDevice((IUnknown **)a1, (struct IDXGIDevice1 **)&punk);
            v18 = GlobalDXGIDevice;
            if ( GlobalDXGIDevice >= 0 )
            {
              v32 = *v24;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a8);
              GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, void *, __int64, __int64, _DWORD, IUnknown *, struct IHostedApplicationFrameWindow **))v32->__vftable[1].QueryInterface)(
                                   v32,
                                   ppvOut,
                                   a2,
                                   2LL,
                                   *v13,
                                   punk,
                                   &a8);
              v18 = GlobalDXGIDevice;
              if ( GlobalDXGIDevice >= 0 )
              {
                GlobalDXGIDevice = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64, __int64, __int64))(*v24)->__vftable[1].AddRef)(
                                     *v24,
                                     a5,
                                     a6,
                                     a4,
                                     v37,
                                     a7);
                v18 = GlobalDXGIDevice;
                if ( GlobalDXGIDevice >= 0 )
                {
                  GlobalDXGIDevice = IUnknown_SetSite(*v24, 0LL);
                  v18 = GlobalDXGIDevice;
                  if ( GlobalDXGIDevice >= 0 )
                  {
                    GlobalDXGIDevice = CAppInstanceView::HandlePostActivationTasksCFD((CAppInstanceView *)a1, a8);
                    v18 = GlobalDXGIDevice;
                    if ( GlobalDXGIDevice >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                      goto LABEL_47;
                    }
                    v31 = 1852LL;
                  }
                  else
                  {
                    v31 = 1851LL;
                  }
                }
                else
                {
                  v31 = 1850LL;
                }
              }
              else
              {
                v31 = 1848LL;
              }
            }
            else
            {
              v31 = 1847LL;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v31,
              (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
              (const char *)(unsigned int)GlobalDXGIDevice);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x735,
              (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
              (const char *)(unsigned int)GlobalDCompDevice);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          goto LABEL_45;
        }
        v26 = (unsigned int)v28;
        v27 = 1842LL;
LABEL_30:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v27,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)v26);
        goto LABEL_45;
      }
    }
    else
    {
      v18 = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x29,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)0x8007000ELL);
    }
    v26 = (unsigned int)v18;
    v27 = 1841LL;
    goto LABEL_30;
  }
  CAppInstanceView::_OnHostedApplicationReactivated((CAppInstanceView *)a1);
  *(_BYTE *)v12 = 1;
  return 0LL;
}
