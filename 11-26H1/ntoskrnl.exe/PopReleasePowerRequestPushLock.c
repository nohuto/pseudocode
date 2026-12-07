/*
 * XREFs of PopReleasePowerRequestPushLock
 * Callers:
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 * Callees:
 *     PopReleaseRwLock
 */

_QWORD *PopReleasePowerRequestPushLock()
{
  return PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
}
