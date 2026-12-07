/*
 * XREFs of PoNotifyVSyncChange
 * Callers:
 *     <none>
 * Callees:
 *     PoFxSendSystemLatencyUpdate
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

LONG __fastcall PoNotifyVSyncChange(char a1)
{
  PpmAcquireLock(&PopFxSystemLatencyLock);
  PopFxVSyncEnabled = a1;
  PoFxSendSystemLatencyUpdate();
  return PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
}
