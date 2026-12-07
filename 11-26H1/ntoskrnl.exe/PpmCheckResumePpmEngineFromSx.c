/*
 * XREFs of PpmCheckResumePpmEngineFromSx
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckReInit
 *     PpmHeteroReinitializeHgsSupport
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 */

LONG PpmCheckResumePpmEngineFromSx()
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PpmHeteroReinitializeHgsSupport();
  PpmCheckForceDisarm = 0;
  PpmCheckReInit();
  PpmPerfUpdateQosDisableReasons(0LL);
  byte_140FC28C8 = 0;
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
