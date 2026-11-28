/*
 * XREFs of ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18026FD70
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026F4D4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18026F864 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x180024A34 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18026E88C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18026EF00 (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x18052B994 (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_PrepareToInvokeApp(
        CImmersiveHotkeyNotification *this,
        struct CExecuteItem *a2,
        PCWSTR pszItem)
{
  HRESULT v6; // ebx
  IShellItem *v7; // rdi
  HRESULT v8; // eax
  int v9; // eax
  volatile int *v10; // rdx
  int MonitorForHotkeyNotification; // eax
  struct IImmersiveMonitor *v13; // [rsp+30h] [rbp-20h] BYREF
  CWRLObjectWithGITSite *v14; // [rsp+38h] [rbp-18h] BYREF
  IShellItem *psi; // [rsp+40h] [rbp-10h] BYREF
  HMONITOR v16; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v18; // [rsp+88h] [rbp+38h] BYREF

  psi = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
  v6 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0,
         pszItem,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi);
  if ( v6 >= 0 )
  {
    v7 = psi;
    SafeRelease<ISharedBitmap>((__int64 *)a2 + 21);
    v8 = SHCreateShellItemArrayFromShellItem(v7, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a2 + 21);
    v6 = v8;
    if ( v8 >= 0 )
    {
      *((_DWORD *)a2 + 1) |= 0x400u;
      v14 = 0LL;
      v18 = 2;
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v14, &v18);
      v6 = v9;
      if ( v9 >= 0 )
      {
        *((_DWORD *)v14 + 32) = 1;
        *((_DWORD *)v14 + 33) = 1;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(this, &v13, 0LL);
        v6 = MonitorForHotkeyNotification;
        if ( MonitorForHotkeyNotification >= 0 )
        {
          if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v13 + 40LL))(v13, &v16) >= 0 )
            CExecuteItem::SetInvokePointFromMonitor(a2, v16);
          v6 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x220,
            (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
            (const char *)(unsigned int)MonitorForHotkeyNotification);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x21B,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v9);
      }
      Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v14, v10);
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x218,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psi);
  return (unsigned int)v6;
}
