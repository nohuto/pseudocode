/*
 * XREFs of ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x18044A684
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x180447E20 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x18005B050 (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetHMONITORFromDeviceId(const unsigned __int16 *a1, HMONITOR *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  ProjectionManagerTelemetry *v5; // rax
  const char *v6; // r9
  wil::TraceLoggingProvider *v8; // rax
  ProjectionManagerTelemetry *v9; // rax
  LPARAM dwData; // [rsp+20h] [rbp-18h] BYREF
  HMONITOR v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    v5 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(v5, L"GetHMONITORFromDeviceId(%ls) begin", a1);
  }
  v11 = 0LL;
  dwData = (LPARAM)a1;
  if ( !EnumDisplayMonitors(0LL, 0LL, MonitorCallback, (LPARAM)&dwData) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x39,
             (__int64)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
             v6);
  v8 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
  {
    v9 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(v9, L"GetHMONITORFromDeviceId(%ls) end", a1);
  }
  if ( v11 )
  {
    *a2 = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x41,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\displayutils.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
