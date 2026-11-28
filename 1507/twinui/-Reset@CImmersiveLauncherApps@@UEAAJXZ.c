/*
 * XREFs of ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18010C3C8 (-ReleaseListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A374 (-InternalRelease@-$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ @ 0x180290FAC (-ReleaseListener@-$CSafeElementListenerPtr@VUIBasketBar@@@@QEAAXXZ.c)
 *     ?_ClearTileNotifications@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802923A0 (-_ClearTileNotifications@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292B98 (-_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 *     ?_RegisterForRawInput@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180294B84 (-_RegisterForRawInput@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_RemoveDelegateEventHandlersFromAccentBackground@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294C50 (-_RemoveDelegateEventHandlersFromAccentBackground@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_ResetHostedControls@CImmersiveLauncherApps@@AEAAXXZ @ 0x180294E48 (-_ResetHostedControls@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?Reset@CMobileBroadbandHelper@@QEAAJXZ @ 0x1802974EC (-Reset@CMobileBroadbandHelper@@QEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::Reset(CImmersiveLauncherApps *this)
{
  HRESULT v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rax
  IUnknown *v5; // rcx
  __int64 *v6; // r15
  char *v7; // r14
  __int64 v8; // rbx
  HWND HWND; // rdi
  HWND v10; // rax
  HWND v11; // rax
  __int64 v12; // r9
  unsigned int v13; // r14d
  __int64 v14; // r9
  char v15; // al
  signed int Error; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_ClearTilesOnExit)
    || (Error = CImmersiveLauncherApps::_ClearTileNotifications((CImmersiveLauncherApps *)((char *)this - 136)),
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Error,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x306,
          v3),
        v2 = Error,
        Error >= 0) )
  {
    CImmersiveLauncherApps::_RemoveDelegateEventHandlersFromAccentBackground((CImmersiveLauncherApps *)((char *)this - 136));
    v4 = *((_QWORD *)this + 83);
    if ( v4 )
      *(_QWORD *)(v4 + 16) = 0LL;
    v5 = (IUnknown *)*((_QWORD *)this + 58);
    if ( v5 )
    {
      v2 = IUnknown_SetSite(v5, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 58);
    }
    if ( v2 >= 0 )
    {
      CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)((char *)this - 136), 0);
      CImmersiveLauncherApps::_DismissSecondaryFlyout((CImmersiveLauncherApps *)((char *)this - 136));
      if ( DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 136)) )
      {
        CSafeElementListenerPtr<UIBasketBar>::ReleaseListener((__int64)this + 208);
        CSafeElementListenerPtr<DirectUI::Element>::ReleaseListener((__int64)this + 240);
        CImmersiveLauncherApps::_NotifyHostedControls((char *)this - 136, 0LL);
        CImmersiveLauncherApps::_ResetHostedControls((CImmersiveLauncherApps *)((char *)this - 136));
        v6 = (__int64 *)*((_QWORD *)this + 68);
        if ( v6 && *((_BYTE *)this + 1584) )
        {
          if ( this == (CImmersiveLauncherApps *)136 )
            v7 = 0LL;
          else
            v7 = (char *)this + 48;
          v8 = *v6;
          HWND = DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 136));
          (*(void (__fastcall **)(__int64 *, HWND, char *))(v8 + 32))(v6, HWND, v7);
          *((_BYTE *)this + 1584) = 0;
        }
        v10 = DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 136));
        UnregisterAllWindowServices(v10);
        v11 = DirectUI::NativeHWNDHost::GetHWND((CImmersiveLauncherApps *)((char *)this - 136));
        if ( DestroyWindow(v11) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&Error,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x332,
          v12);
        v2 = Error;
      }
      if ( v2 >= 0 )
      {
        v13 = *((_DWORD *)this + 173);
        if ( v13 )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 64) + 80LL))(
                    *((_QWORD *)this + 64),
                    v13);
          v15 = CRVPrivate::_VerifyCriticalResult(
                  (CRVPrivate *)&Error,
                  L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
                  (const unsigned __int16 *)0x33A,
                  v14);
          v2 = Error;
          if ( v15 )
            *((_DWORD *)this + 173) = 0;
        }
        if ( v2 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 64);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 60);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 83);
          Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 61);
          Microsoft::WRL::ComPtr<ILauncherState>::InternalRelease((CLauncherState **)this + 88);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65);
          CImmersiveLauncherApps::_RegisterForRawInput((CImmersiveLauncherApps *)((char *)this - 136), 0);
          CMobileBroadbandHelper::Reset((CImmersiveLauncherApps *)((char *)this + 1488));
        }
      }
    }
  }
  return (unsigned int)v2;
}
