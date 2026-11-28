/*
 * XREFs of __lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()_::_1_::dtor$0 @ 0x1805D49FE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U?$default_delete@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@@wistd@@@wistd@@QEAA@XZ @ 0x180331EF0 (--1-$unique_ptr@UActionSourceContext@ActionSourceTelemetry@FileExplorerTelemetryCommon@@U-$defau.c)
 */

void __fastcall _lambda_bd25f92f57fa1fc91e904174f91d3684_::operator()_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wistd::unique_ptr<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,wistd::default_delete<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext>>::~unique_ptr<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext,wistd::default_delete<FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext>>(*(FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceContext ***)(a2 + 64));
  }
}
