/*
 * XREFs of ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180008890
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18000805C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800082C0 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x180008734 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall ServiceMain(const struct _TlgProvider_t *a1, unsigned __int16 **a2, const GUID *a3, const GUID *a4)
{
  unsigned __int16 **v4; // rdx
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    TlgWrite(a1, &unk_1801107FC, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  g_SvcStatusHandle = RegisterServiceCtrlHandlerExW(L"diagtrack", (LPHANDLER_FUNCTION_EX)SvcCtrlHandler, 0LL);
  if ( g_SvcStatusHandle )
  {
    *(_QWORD *)&g_SvcStatus.dwServiceType = 32LL;
    *(_QWORD *)&g_SvcStatus.dwServiceSpecificExitCode = 0LL;
    *(_QWORD *)&g_SvcStatus.dwControlsAccepted = 0LL;
    g_SvcStatus.dwWaitHint = 0;
    ReportSvcStatus(2u, 0, 0xBB8u);
    if ( MarkDiagTrackActive() )
    {
      g_onTerminalServer = (MEMORY[0x7FFE02D0] & 0x110) == 16;
      v9 = SvcInit(v5, v4);
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x10000) != 0
        && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
      {
        v13 = 0;
        v11 = &v9;
        v12 = 4;
        TlgWrite(v6, &unk_1801107C5, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      ReportSvcStatus(1u, 0xB7u, 0);
    }
  }
}
