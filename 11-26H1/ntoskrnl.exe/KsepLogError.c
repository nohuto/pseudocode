/*
 * XREFs of KsepLogError
 * Callers:
 *     KseAddHardwareId
 *     KseInitialize
 *     KseKPSOHookDriverTargeted
 *     KsepApplyShimsToDriver
 *     KsepDeletePatchSdb
 *     KsepEngineGetShimsFromRegistry
 *     KsepEngineReadFlags
 *     KsepGetShimCallbacksForDriver
 *     KsepMatchInitMachineInfo
 *     KsepResolveApplicableShimsForDriver
 *     KsepSdbBootInitialize
 *     KsepSdbMapToMemory
 *     KsepShimDatabaseTime
 *     KseRegisterShimEx
 *     KseShimDatabaseBootInitialize
 *     KseUnregisterShim
 *     KseVersionLieInitialize
 * Callees:
 *     KsepLogEtwMessage
 */

void KsepLogError(int a1, const char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  KsepLogEtwMessage(a1, 0, a2, va);
}
