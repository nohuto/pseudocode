/*
 * XREFs of ?SvcInit@@YAJKPEAPEAG@Z @ 0x180008734
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEAG@Z @ 0x180008890 (-ServiceMain@@YAXKPEAPEAG@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005340 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportSvcStatus@@YAJKKK@Z @ 0x1800082C0 (-ReportSvcStatus@@YAJKKK@Z.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJH@Z @ 0x180008358 (-CreateDiagTrackShutdownEvent@@YAJH@Z.c)
 */

__int64 __fastcall SvcInit(__int64 a1, unsigned __int16 **a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // esi
  signed int DiagTrackShutdownEvent; // eax
  signed int v8; // esi
  int v9; // eax
  __int64 v10; // rdx
  signed int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = ReportSvcStatus(1u, v2, 0);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C9,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    return v3;
  }
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(0);
  v8 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v9 = ReportSvcStatus(1u, DiagTrackShutdownEvent, 0);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 347LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_15;
    }
LABEL_8:
    v3 = v8;
    goto LABEL_15;
  }
  v11 = (*((__int64 (__fastcall **)(HANDLE *, const WCHAR *, HANDLE, void (__fastcall *)(const struct _TlgProvider_t *, __int64, __int64, const GUID *), _QWORD, int))g_svcHostGlobalData
         + 24))(
          &g_stopEventWaitHandle,
          L"diagtrack",
          g_stopEvent,
          StopCallback,
          0LL,
          24);
  v8 = (unsigned __int16)v11 | 0x80070000;
  if ( v11 <= 0 )
    v8 = v11;
  if ( v8 < 0 )
  {
    v9 = ReportSvcStatus(1u, v11, 0);
    v3 = v9;
    if ( v9 < 0 )
    {
      v10 = 362LL;
      goto LABEL_7;
    }
    goto LABEL_8;
  }
  v3 = 0;
LABEL_15:
  if ( (v3 & 0x80000000) != 0 )
  {
    v12 = v3;
    v13 = 465LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      (const char *)v12);
    return v3;
  }
  v14 = ReportSvcStatus(4u, 0, 0);
  v3 = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v13 = 468LL;
    goto LABEL_17;
  }
  return 0LL;
}
