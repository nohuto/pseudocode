/*
 * XREFs of PpmCheckPausePpmEngineForSx
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckReInit
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 */

LONG PpmCheckPausePpmEngineForSx()
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PpmPerfUpdateQosDisableReasons(0LL);
  byte_140FC28C8 = 1;
  PpmCheckForceDisarm = 1;
  PpmCheckReInit();
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
