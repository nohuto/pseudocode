/*
 * XREFs of ??$TraceDeferredWithSyncCapture@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callers:
 *     ??$TraceDeferred@V_lambda_bd25f92f57fa1fc91e904174f91d3684_@@V_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_bd25f92f57fa1fc91e904174f91d3684_@@$$QEAV_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_@@@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_2def4ccacff58dc0da180ad4b5e56bd5_@@K@Z
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ
 *     __security_check_cookie
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferredWithSyncCapture<_lambda_bd25f92f57fa1fc91e904174f91d3684_,_lambda_6b2f0bb6bfa842853de3d2327e2d5be9_>(
        __int64 a1)
{
  DWORD CurrentThreadId; // eax
  __int64 *v2; // rdi
  unsigned int v3; // r8d
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v4; // rbx
  void **v5; // rbx
  void **v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v8[2]; // [rsp+28h] [rbp-30h] BYREF
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v9; // [rsp+38h] [rbp-20h] BYREF

  _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()(a1, (GUID **)&v9);
  if ( v9 )
  {
    CurrentThreadId = GetCurrentThreadId();
    v2 = (__int64 *)wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
                      &v7,
                      (__int64 *)&v9,
                      CurrentThreadId);
    wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(v8, v2);
    FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_2def4ccacff58dc0da180ad4b5e56bd5_>(
      (__int64 *)v8,
      v3);
    v4 = v8[0];
    if ( v8[0] )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext((void **)v8[0]);
      operator delete(v4, (const struct std::nothrow_t *)0xF8);
    }
    v5 = (void **)*v2;
    *v2 = 0LL;
    if ( v5 )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v5);
      operator delete(v5, (const struct std::nothrow_t *)0xF8);
    }
    v6 = (void **)v9;
    v9 = 0LL;
    if ( v6 )
    {
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v6);
      operator delete(v6, (const struct std::nothrow_t *)0xF8);
    }
  }
}
