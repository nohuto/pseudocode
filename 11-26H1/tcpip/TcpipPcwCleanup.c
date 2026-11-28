/*
 * XREFs of TcpipPcwCleanup @ 0x14025AE28
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x14028D898 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_14023065D )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_14023065D = 0;
  }
  if ( byte_14023065F )
  {
    PcwUnregister(TcpipPcwGlobalEx);
    byte_14023065F = 0;
  }
  if ( byte_14023065E )
  {
    PcwUnregister(TcpipPcwTlDrops);
    byte_14023065E = 0;
  }
  if ( TcpipGlobalCountersEx )
  {
    ExFreePoolWithTag(TcpipGlobalCountersEx, 0);
    TcpipGlobalCountersEx = 0LL;
  }
  if ( TcpipTransportDropCounters )
  {
    ExFreePoolWithTag(TcpipTransportDropCounters, 0);
    TcpipTransportDropCounters = 0LL;
  }
  if ( TcpipGlobalInterlockedPerProcCountersEx )
  {
    ExFreePoolWithTag(TcpipGlobalInterlockedPerProcCountersEx, 0);
    TcpipGlobalInterlockedPerProcCountersEx = 0LL;
  }
  if ( byte_14023065C )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_14023065C = 0;
  }
  if ( TcpipGlobalCounters )
  {
    ExFreePoolWithTag(TcpipGlobalCounters, 0);
    TcpipGlobalCounters = 0LL;
  }
  if ( TcpipGlobalInterlockedCounters )
  {
    ExFreePoolWithTag(TcpipGlobalInterlockedCounters, 0);
    TcpipGlobalInterlockedCounters = 0LL;
  }
}
