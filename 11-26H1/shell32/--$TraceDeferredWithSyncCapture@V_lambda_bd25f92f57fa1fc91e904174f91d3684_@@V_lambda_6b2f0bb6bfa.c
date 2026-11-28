/*
 * XREFs of ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x180331104
 * Callers:
 *     ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z @ 0x1802A6D0C (--$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180067278 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$QueueDeferredTraceWork@V_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@K@Z @ 0x180330A54 (--$QueueDeferredTraceWork@V_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@@details@FileExplorerTelem.c)
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x180331F48 (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ @ 0x180332BA4 (--R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ.c)
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 a1)
{
  __int64 *v1; // rdi
  unsigned int v2; // r8d
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v3; // rbx
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v4; // rbx
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v5; // rbx
  _BYTE v6[8]; // [rsp+20h] [rbp-38h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v7[2]; // [rsp+28h] [rbp-30h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v8; // [rsp+38h] [rbp-20h] BYREF

  _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()(a1, &v8);
  if ( v8 )
  {
    GetCurrentThreadId();
    v1 = (__int64 *)wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
                      (__int64)v6,
                      (__int64 *)&v8);
    wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>((__int64)v7, v1);
    FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_2def4ccacff58dc0da180ad4b5e56bd5_>(
      (__int64)v7,
      v2);
    v3 = v7[0];
    if ( v7[0] )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v7[0]);
      operator delete(v3, (const struct std::nothrow_t *)0xF8);
    }
    v4 = (FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *)*v1;
    *v1 = 0LL;
    if ( v4 )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v4);
      operator delete(v4, (const struct std::nothrow_t *)0xF8);
    }
    v5 = v8;
    v8 = 0LL;
    if ( v5 )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v5);
      operator delete(v5, (const struct std::nothrow_t *)0xF8);
    }
  }
}
