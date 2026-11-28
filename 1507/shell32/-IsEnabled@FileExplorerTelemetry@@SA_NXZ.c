/*
 * XREFs of ?IsEnabled@FileExplorerTelemetry@@SA_NXZ @ 0x180277D94
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 */

char FileExplorerTelemetry::IsEnabled(void)
{
  wil::TraceLoggingProvider *v0; // rax

  v0 = FileExplorerTelemetry::Instance();
  return wil::TraceLoggingProvider::IsEnabled_(v0);
}
