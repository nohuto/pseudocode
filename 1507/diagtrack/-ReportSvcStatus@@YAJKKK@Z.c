/*
 * XREFs of ?ReportSvcStatus@@YAJKKK@Z @ 0x1800082C0
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x1800083B8 (-HandleStopEvent@@YAJXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180008570 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?SvcInit@@YAJKPEAPEAG@Z @ 0x180008734 (-SvcInit@@YAJKPEAPEAG@Z.c)
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180008890 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReportSvcStatus(DWORD a1, DWORD a2, DWORD a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  g_SvcStatus.dwCurrentState = a1;
  g_SvcStatus.dwWin32ExitCode = a2;
  g_SvcStatus.dwWaitHint = a3;
  if ( a1 == 2 )
  {
    g_SvcStatus.dwControlsAccepted = 0;
LABEL_5:
    g_SvcStatus.dwCheckPoint = dword_180143650++;
    goto LABEL_7;
  }
  g_SvcStatus.dwControlsAccepted = 901;
  if ( a1 != 4 && a1 != 1 )
    goto LABEL_5;
  g_SvcStatus.dwCheckPoint = 0;
LABEL_7:
  if ( SetServiceStatus(g_SvcStatusHandle, &g_SvcStatus) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xC1,
             (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
             v3);
}
