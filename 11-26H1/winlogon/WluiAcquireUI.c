/*
 * XREFs of WluiAcquireUI @ 0x140045078
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 */

void WluiAcquireUI()
{
  EnterCriticalSection(&stru_1400E1140);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
}
