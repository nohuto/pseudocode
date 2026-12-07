/*
 * XREFs of WluiAcquireUI
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callees:
 *     WluiiWaitForServer
 */

void WluiAcquireUI()
{
  EnterCriticalSection(&stru_1400E1140);
  WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
}
