/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1C003E434
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpBeginTcbSend @ 0x1C001B930 (TcpBeginTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C003E1DC (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C003E5A4 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerTcb @ 0x1C006BCBC (TcpStartTimerTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpTcbKeepAliveSend @ 0x1C006F770 (TcpTcbKeepAliveSend.c)
 *     TcpCleanupTimerTcb @ 0x1C00B1B2C (TcpCleanupTimerTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011B320 (TcpStartTimerSynTcb.c)
 *     TcpInitializeTimerTcb @ 0x1C011E348 (TcpInitializeTimerTcb.c)
 *     OlmCleanupTimerOcb @ 0x1C01233EC (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C0124EF8 (OlmStartTimerOcb.c)
 *     TcpRepartitionTimerWheels @ 0x1C0126A58 (TcpRepartitionTimerWheels.c)
 *     TcpCleanupTimerSynTcb @ 0x1C01275AC (TcpCleanupTimerSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C01285A0 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, unsigned int a2)
{
  int v3; // edx
  __int64 v4; // rbx
  ULONG ActiveProcessorCount; // eax

  v3 = *(_DWORD *)(a1 + 108);
  if ( a2 && (!v3 || (int)(a2 - v3) < 0) )
  {
    *(_DWORD *)(a1 + 108) = a2;
    v4 = (a1 - (__int64)PartitionTable) / 120;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    TcpTimerUpdateNextExpirationTick(&TimerTable[48 * ((unsigned int)v4 % ActiveProcessorCount)], a2);
  }
}
