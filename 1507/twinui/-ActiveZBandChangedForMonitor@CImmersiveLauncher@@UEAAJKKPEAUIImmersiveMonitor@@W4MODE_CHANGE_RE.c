/*
 * XREFs of ?ActiveZBandChangedForMonitor@CImmersiveLauncher@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800E3BA0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_qt @ 0x18012F2BC (Template_qt.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DidActiveZbandChangeDueToAppLaunch@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z @ 0x180289D64 (-_DidActiveZbandChangeDueToAppLaunch@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z.c)
 *     ?_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z @ 0x18028A098 (-_GetHwnd@CImmersiveLauncher@@AEBAJPEAPEAUHWND__@@@Z.c)
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 *     ?_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x18028A4D0 (-_InScenario@CImmersiveLauncher@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsZbandBelow@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z @ 0x18028A8C8 (-_IsZbandBelow@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::ActiveZBandChangedForMonitor(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        CMultitaskingViewElementBase *a4,
        int a5)
{
  bool v6; // zf
  int Hwnd; // r13d
  unsigned int v11; // esi
  __int64 v12; // rcx
  char v13; // bl
  bool v14; // [rsp+24h] [rbp-8Dh]
  void *ppvOut; // [rsp+28h] [rbp-89h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-81h]
  int v17; // [rsp+34h] [rbp-7Dh] BYREF
  HWND v18; // [rsp+38h] [rbp-79h] BYREF
  HWND ForegroundWindow; // [rsp+40h] [rbp-71h]
  _BYTE v20[48]; // [rsp+50h] [rbp-61h] BYREF
  int v21; // [rsp+80h] [rbp-31h]

  ++*(_DWORD *)(a1 + 48);
  v6 = *(_DWORD *)(a1 + 208) == 4;
  v16 = a2;
  if ( !v6 )
  {
    Hwnd = -2147023728;
    goto LABEL_3;
  }
  v11 = 0;
  Hwnd = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qt(a1, &Launcher_ActiveZbandChanged_Start, a2, a3);
  if ( (unsigned __int8)CImmersiveLauncher::_InScenario(a1 - 64, 7LL)
    || (unsigned __int8)CImmersiveLauncher::_InScenario(a1 - 64, 6LL)
    || (v13 = 0, (unsigned __int8)CImmersiveLauncher::_InScenario(a1 - 64, 3LL)) )
  {
    v13 = 1;
  }
  if ( *(_BYTE *)(a1 + 168) && ((unsigned int)SHIsSameObject(*(CMultitaskingViewElementBase **)(a1 + 112), a4) || v13) )
  {
    v14 = 1;
    v18 = 0LL;
    Hwnd = CImmersiveLauncher::_GetHwnd((CImmersiveLauncher *)(a1 - 64), &v18);
    if ( Hwnd >= 0 )
    {
      ForegroundWindow = GetForegroundWindow();
      if ( v18 != ForegroundWindow )
      {
        if ( a3 != 1 )
          goto LABEL_41;
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *(IUnknown **)(a1 + 152),
               (const GUID *const)&SID_SImmersiveLauncherViewFramework,
               &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa,
               &ppvOut) >= 0
          && (*(int (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, v20) >= 0
          && (unsigned int)(v21 - 2) <= 1
          && (unsigned int)GetWindowBand(ForegroundWindow, &v17) )
        {
          v14 = v17 != 13;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( v14 )
        {
LABEL_41:
          if ( (unsigned __int8)CImmersiveLauncher::_IsZbandBelow(v12, a3) )
          {
            if ( !v13 && (unsigned __int8)CImmersiveLauncher::_DidActiveZbandChangeDueToAppLaunch(a1 - 64) )
              (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 56LL))(*(_QWORD *)(a1 + 96), 6LL);
            goto LABEL_26;
          }
          if ( a3 >= 2
            && (a3 <= 4 || a3 > 0xC && (a3 <= 0xE || a3 > 0xF && a3 <= 0x12))
            && (unsigned __int8)CImmersiveLauncher::_InScenario(a1 - 64, 3LL) )
          {
LABEL_26:
            if ( a5 == 2 )
              v11 = 3;
            Hwnd = CImmersiveLauncher::_Hide(a1 - 64, v11);
          }
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qt(v12, &Launcher_ActiveZbandChanged_Stop, v16, a3);
LABEL_3:
  --*(_DWORD *)(a1 + 48);
  return (unsigned int)Hwnd;
}
