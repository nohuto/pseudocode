/*
 * XREFs of ?HandleStopEvent@@YAJXZ @ 0x1800083B8
 * Callers:
 *     ?StopCallback@@YAXPEAXE@Z @ 0x1800084D0 (-StopCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005340 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800082C0 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall HandleStopEvent(const struct _TlgProvider_t *a1, __int64 a2, __int64 a3, const GUID *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)dword_180143610 > 3
    && (qword_180143620 & 0x10000) != 0
    && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
  {
    TlgWrite(a1, &unk_18011085C, (LPCGUID)0x10000, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = ReportSvcStatus(3u, 0, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 272LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 275LL;
    goto LABEL_7;
  }
  v4 = ReportSvcStatus(1u, 0, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 278LL;
    goto LABEL_7;
  }
  if ( g_stopEventWaitHandle )
  {
    UnregisterWaitEx(g_stopEventWaitHandle, 0LL);
    g_stopEventWaitHandle = 0LL;
  }
  if ( g_stopEvent )
  {
    CloseHandle(g_stopEvent);
    g_stopEvent = 0LL;
  }
  return 0LL;
}
