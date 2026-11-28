/*
 * XREFs of TcpipPcwCleanup @ 0x1C01E8C70
 * Callers:
 *     TcpipPcwStartup @ 0x1C0214454 (TcpipPcwStartup.c)
 *     DriverEntry @ 0x1C02145C0 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( TcpipPcwRegisteredPerformanceDiagnosticsCounterSet )
  {
    PcwUnregister(TcpipPcwTcpipPerformanceDiagnosticsCounterSet);
    TcpipPcwRegisteredPerformanceDiagnosticsCounterSet = 0;
  }
  if ( TcpipPerfDiagCounters )
  {
    ExFreePoolWithTag(TcpipPerfDiagCounters, 0);
    TcpipPerfDiagCounters = 0LL;
  }
}
