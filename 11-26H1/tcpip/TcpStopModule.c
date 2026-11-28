/*
 * XREFs of TcpStopModule @ 0x140163C50
 * Callers:
 *     <none>
 * Callees:
 *     TcpUninitializeFastopenKeyGeneration @ 0x140150720 (TcpUninitializeFastopenKeyGeneration.c)
 */

NTSTATUS TcpStopModule()
{
  TcpngStartedModules &= ~1uLL;
  RtlInvokeStopRoutines(&TcpStartStopRoutines, 24LL, &TcpStartedModules);
  return TcpUninitializeFastopenKeyGeneration();
}
