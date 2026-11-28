/*
 * XREFs of ??1?$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U?$default_delete@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@@wistd@@@wistd@@QEAA@XZ @ 0x180331EF0
 * Callers:
 *     __lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()_::_1_::dtor$0 @ 0x1805D49FE (__lambda_bd25f92f57fa1fc91e904174f91d3684_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ @ 0x180331F48 (--1ActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEAA@XZ.c)
 */

void __fastcall wistd::unique_ptr<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,wistd::default_delete<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext>>::~unique_ptr<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,wistd::default_delete<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext>>(
        FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext **a1)
{
  FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext::~ActionSourceContext(v1);
    operator delete(v1, (const struct std::nothrow_t *)0xF8);
  }
}
