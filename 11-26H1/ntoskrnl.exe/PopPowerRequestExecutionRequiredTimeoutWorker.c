/*
 * XREFs of PopPowerRequestExecutionRequiredTimeoutWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopOkayToQueueNextWorkItem
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopReleaseRwLock
 */

_QWORD *PopPowerRequestExecutionRequiredTimeoutWorker()
{
  PopAcquirePowerRequestPushLock(1);
  PopPowerRequestHandleExecutionEnablementUpdate();
  PopOkayToQueueNextWorkItem((__int64)&unk_140F14288);
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
