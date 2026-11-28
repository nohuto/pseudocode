/*
 * XREFs of ?PositionViewForActivation_@ShellPositionerTelemetry@@QEBAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x180065F00
 * Callers:
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x180035484 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x1800660AC (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ShellPositionerTelemetry@@KAPEAV1@XZ @ 0x180066148 (-Instance@ShellPositionerTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?IsFullScreenCompatQuirkedApp@ShellPositionerTelemetry@@SA_NPEAUIApplicationView@@@Z @ 0x180066288 (-IsFullScreenCompatQuirkedApp@ShellPositionerTelemetry@@SA_NPEAUIApplicationView@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ShellPositionerTelemetry::PositionViewForActivation_(__int64 a1, struct IApplicationView *a2, int a3)
{
  wil::TraceLoggingProvider *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  const WCHAR *v7; // rbx
  const WCHAR *FileNameW; // rax
  bool IsFullScreenCompatQuirkedApp; // [rsp+38h] [rbp-49h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-41h] BYREF
  __int64 v11; // [rsp+48h] [rbp-39h]
  __int64 v12; // [rsp+50h] [rbp-31h]
  int v13; // [rsp+58h] [rbp-29h] BYREF
  __int64 v14; // [rsp+60h] [rbp-21h]
  _BYTE pData[32]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+88h] [rbp+7h] BYREF
  int *v17; // [rsp+98h] [rbp+17h]
  int v18; // [rsp+A0h] [rbp+1Fh]
  int v19; // [rsp+A4h] [rbp+23h]
  bool *p_IsFullScreenCompatQuirkedApp; // [rsp+A8h] [rbp+27h]
  int v21; // [rsp+B0h] [rbp+2Fh]
  int v22; // [rsp+B4h] [rbp+33h]

  v14 = -2LL;
  v5 = WindowManagementLogging::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    pszPath = 0LL;
    v11 = -1LL;
    v12 = -1LL;
    (*(void (__fastcall **)(struct IApplicationView *, LPCWSTR *))(*(_QWORD *)a2 + 112LL))(a2, &pszPath);
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)ShellPositionerTelemetry::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v7 = &pszStr1;
      if ( pszPath )
        v7 = pszPath;
      FileNameW = 0LL;
      if ( v7 )
      {
        if ( PathIsFileSpecW(v7) )
          FileNameW = v7;
        else
          FileNameW = PathFindFileNameW(v7);
      }
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, FileNameW);
      v13 = a3;
      v17 = &v13;
      v18 = 4;
      v19 = 0;
      IsFullScreenCompatQuirkedApp = ShellPositionerTelemetry::IsFullScreenCompatQuirkedApp(a2);
      p_IsFullScreenCompatQuirkedApp = &IsFullScreenCompatQuirkedApp;
      v21 = 1;
      v22 = 0;
      TlgWrite(v6, &unk_1806283D8, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( pszPath )
    {
      CoTaskMemFree((LPVOID)pszPath);
      pszPath = 0LL;
    }
    v11 = 0LL;
    v12 = 0LL;
  }
}
