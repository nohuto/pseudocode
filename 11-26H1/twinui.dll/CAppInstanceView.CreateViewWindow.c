/*
 * XREFs of ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z
 *     ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::CreateViewWindow(
        signed __int64 this,
        struct IShellView *a2,
        const struct FOLDERSETTINGS *a3,
        struct IShellBrowser *a4,
        struct tagRECT *a5,
        HWND *a6)
{
  int AppID; // ebx
  __int64 v10; // [rsp+20h] [rbp-49h]
  _BYTE v11[8]; // [rsp+40h] [rbp-29h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp-21h] BYREF
  int v13; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+58h] [rbp-11h] BYREF
  void *v15; // [rsp+60h] [rbp-9h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct tagRECT v18; // [rsp+78h] [rbp+Fh] BYREF

  *a6 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(this - 40 + 32),
         &IID_ICommDlgBrowser,
         &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 88LL))(
      ppvOut,
      this & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 40) >> 64));
  }
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  AppID = IUnknown_QueryService(
            *(IUnknown **)(this - 8),
            &IID_IPickerInternal,
            &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
            &v15);
  if ( AppID >= 0 )
  {
    v13 = 0;
    AppID = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v15 + 32LL))(v15, &v13);
    if ( AppID >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      AppID = _GetAppID(*(IUnknown **)(this + 240), (unsigned __int16 **)&pv);
      if ( AppID >= 0 )
      {
        v12 = L"Windows.FileOpenPicker";
        v14 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        CAppInstanceView::InitializeContractEventArgs((IUnknown **)(this - 40), v13, &v12, (void **)&v14);
        v18 = 0LL;
        AppID = CAppInstanceView::CreateAppViewWindow(this - 40, a4, &v18);
        if ( AppID >= 0 )
        {
          v11[0] = 0;
          AppID = CAppInstanceView::_EnsureApplicationActivated(
                    this - 40,
                    *(_QWORD *)(this + 192),
                    (__int64)v12,
                    (__int64)pv,
                    v10,
                    (__int64)&v18,
                    v14,
                    (struct IDCompositionDesktopDevice *)v11);
          if ( AppID >= 0 )
          {
            if ( !v11[0] )
            {
              goto LABEL_13;
            }
            v12 = 0LL;
            AppID = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(this + 296),
                      (__int64 *)&v12);
            if ( AppID >= 0 )
            {
              AppID = (*(__int64 (__fastcall **)(const wchar_t *, _QWORD, struct tagRECT *))(*(_QWORD *)v12 + 32LL))(
                        v12,
                        *(_QWORD *)(this + 192),
                        &v18);
              if ( AppID >= 0 )
              {
                AppID = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 96));
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            if ( AppID >= 0 )
            {
LABEL_13:
              AppID = IUnknown_SetSite(*(IUnknown **)(this + 296), (IUnknown *)(this - 40));
              if ( AppID >= 0 )
              {
                AppID = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this + 296) + 104LL))(
                          *(_QWORD *)(this + 296),
                          1LL);
                if ( AppID >= 0 )
                {
                  *a6 = *(HWND *)(this + 192);
                }
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      }
      CoTaskMemFree(pv);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)AppID;
}
