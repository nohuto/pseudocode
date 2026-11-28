/*
 * XREFs of ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D4CA0 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x1803DA080 (-CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z.c)
 *     ?HandlePostActivationTasksDUIPicker@CAppInstanceView@@AEAAJPEAUIShellView@@PEAUITouchViewController@@@Z @ 0x1803DCAEC (-HandlePostActivationTasksDUIPicker@CAppInstanceView@@AEAAJPEAUIShellView@@PEAUITouchViewControl.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803DCC4C (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 *     ?IsComponentUIForWinRTPickerEnabled@@YA_NXZ @ 0x1803DCF14 (-IsComponentUIForWinRTPickerEnabled@@YA_NXZ.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x1803DCFB0 (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x1803DE4C0 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x1803DFCFC (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 *     ?_EnsureBarricadePage@CAppInstanceView@@AEAAJXZ @ 0x1803E0240 (-_EnsureBarricadePage@CAppInstanceView@@AEAAJXZ.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1803E03C0 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_IsBarricadePageFolder@@YA_NPEAUIShellFolder@@@Z @ 0x1803E07B0 (-_IsBarricadePageFolder@@YA_NPEAUIShellFolder@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAppInstanceView::CreateViewWindow(
        signed __int64 this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  int AppID; // ebx
  volatile int *v10; // rdx
  int v11; // r15d
  int v12; // eax
  LPVOID v13; // rbx
  HWND Ancestor; // rax
  volatile int *v15; // rdx
  bool v16; // al
  __int64 v17; // rdx
  char *v18; // rcx
  _BYTE v20[8]; // [rsp+48h] [rbp-59h] BYREF
  struct ITouchViewController *v21; // [rsp+50h] [rbp-51h] BYREF
  void *v22; // [rsp+58h] [rbp-49h] BYREF
  CActionCenterExperienceManager *v23; // [rsp+60h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v25; // [rsp+70h] [rbp-31h] BYREF
  const wchar_t *v26; // [rsp+78h] [rbp-29h] BYREF
  void *v27; // [rsp+80h] [rbp-21h] BYREF
  void *ppvOut[2]; // [rsp+88h] [rbp-19h] BYREF
  int X[4]; // [rsp+98h] [rbp-9h] BYREF

  ppvOut[1] = (void *)-2LL;
  v21 = (struct ITouchViewController *)a6;
  *a6 = 0LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(this - 8),
         &IID_ICommDlgBrowser,
         &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
         ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, signed __int64))(*(_QWORD *)ppvOut[0] + 88LL))(
      ppvOut[0],
      this & -(__int64)(this != 32));
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  AppID = IUnknown_QueryService(
            *(IUnknown **)(this - 8),
            &IID_IPickerInternal,
            &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
            &v27);
  if ( AppID >= 0 )
  {
    AppID = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v27 + 32LL))(v27, &v25);
    if ( AppID >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      AppID = _GetAppID(*(struct IShellFolder **)(this + 216), (unsigned __int16 **)&pv);
      if ( AppID < 0 )
      {
LABEL_40:
        CoTaskMemFree(pv);
        goto LABEL_41;
      }
      v26 = L"Windows.FileOpenPicker";
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23, v10);
      CAppInstanceView::InitializeContractEventArgs(this - 32, v25, &v26, &v23);
      v11 = 0;
      if ( v25 == 3 )
        v11 = 0x4000000;
      if ( CAppInstanceView::IsWinRTPickerUsingCFD((CAppInstanceView *)(this - 32)) )
      {
        *(_OWORD *)X = 0LL;
        AppID = CAppInstanceView::CreateAppViewWindow(this - 32, a4, (struct tagRECT *)X);
        if ( AppID >= 0 )
        {
          v16 = IsComponentUIForWinRTPickerEnabled();
          v17 = *(_QWORD *)(this + 168);
          v18 = (char *)(this - 32);
          if ( v16 )
          {
            AppID = CAppInstanceView::_EnsureApplicationActivated(v18, v17, v26, pv, v11, X, v23, v20);
            if ( AppID < 0 )
              goto LABEL_39;
            if ( v20[0] )
            {
              v22 = 0LL;
              AppID = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                        (_QWORD *)(this + 272),
                        (__int64 *)&v22);
              if ( AppID >= 0 )
              {
                AppID = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)v22 + 32LL))(
                          v22,
                          *(_QWORD *)(this + 168),
                          X);
                if ( AppID >= 0 )
                  AppID = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 88));
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            }
            if ( AppID < 0 )
              goto LABEL_39;
            AppID = IUnknown_SetSite(*(IUnknown **)(this + 272), (IUnknown *)(this - 32));
          }
          else
          {
            AppID = CAppInstanceView::_EnsureApplicationActivated(v18, v17, v26, pv, v11, X, v23, v20);
            if ( AppID < 0 )
              goto LABEL_39;
            AppID = (*(__int64 (__fastcall **)(_QWORD, signed __int64))(**(_QWORD **)(this + 272) + 80LL))(
                      *(_QWORD *)(this + 272),
                      this + 176);
            if ( AppID < 0 )
              goto LABEL_39;
            AppID = IUnknown_SetSite(*(IUnknown **)(this + 272), (IUnknown *)(this - 32));
            if ( AppID < 0 )
              goto LABEL_39;
            SetWindowPos(*(HWND *)(this + 176), 0LL, X[0], X[1], X[2] - X[0], X[3] - X[1], 0x10u);
          }
          if ( AppID >= 0 )
          {
            AppID = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this + 272) + 104LL))(
                      *(_QWORD *)(this + 272),
                      1LL);
            if ( AppID >= 0 )
              *(_QWORD *)v21 = *(_QWORD *)(this + 168);
          }
        }
LABEL_39:
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v23, v15);
        goto LABEL_40;
      }
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      AppID = IUnknown_QueryService(
                *(IUnknown **)(this - 8),
                (const GUID *const)&SID_TouchViewController,
                &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
                &v22);
      if ( AppID < 0 )
      {
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_39;
      }
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      AppID = IUnknown_QueryService(
                *(IUnknown **)(this - 8),
                (const GUID *const)&SID_TouchViewController,
                &GUID_1fc45c07_9e35_4276_ad7f_08603aa0f60f,
                (void **)&v21);
      if ( AppID >= 0 )
      {
        if ( !_IsBarricadePageFolder(*(struct IShellFolder **)(this + 216)) )
        {
          AppID = (*(__int64 (__fastcall **)(struct ITouchViewController *, int *))(*(_QWORD *)v21 + 48LL))(v21, X);
          if ( AppID < 0 )
            goto LABEL_20;
          v13 = pv;
          Ancestor = GetAncestor(*(HWND *)(this + 160), 2u);
          AppID = CAppInstanceView::_EnsureApplicationActivated(this - 32, Ancestor, v26, v13, v11, X, v23, v20);
          if ( AppID < 0 )
            goto LABEL_20;
          v12 = CAppInstanceView::HandlePostActivationTasksDUIPicker((CAppInstanceView *)(this - 32), a2, v21);
          goto LABEL_19;
        }
        AppID = CAppInstanceView::_EnsureBarricadePage((CAppInstanceView *)(this - 32));
        if ( AppID >= 0 )
        {
          if ( *(_QWORD *)(this + 280) )
          {
            v12 = (*(__int64 (__fastcall **)(struct ITouchViewController *, _QWORD, _QWORD))(*(_QWORD *)v21 + 56LL))(
                    v21,
                    *(_QWORD *)(this + 280),
                    0LL);
LABEL_19:
            AppID = v12;
            goto LABEL_20;
          }
          AppID = -2147418113;
        }
      }
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      goto LABEL_21;
    }
  }
LABEL_41:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)AppID;
}
