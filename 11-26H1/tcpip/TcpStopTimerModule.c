/*
 * XREFs of TcpStopTimerModule @ 0x140166580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void TcpStopTimerModule()
{
  signed int v0; // ebx
  signed int ActiveProcessorCount; // edi

  KeCancelTimer(&TcpGlobalTimer);
  v0 = 0;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount > 0 )
  {
    do
      KeCancelTimer((PKTIMER)((char *)TimerTable + 240 * (unsigned int)v0++ + 120));
    while ( v0 < ActiveProcessorCount );
  }
  KeFlushQueuedDpcs();
  ExFreePoolWithTag(TimerTable, 0);
  TcpStartedModules &= ~0x100uLL;
}
