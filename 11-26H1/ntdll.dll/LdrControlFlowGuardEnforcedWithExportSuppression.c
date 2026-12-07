/*
 * XREFs of LdrControlFlowGuardEnforcedWithExportSuppression
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpCfgCheckRoutineCallback
 *     LdrpCfgDispatchRoutineCallback
 *     LdrpDoPostSnapWork
 *     LdrpInitializeProcess
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrResolveDelayLoadedAPI
 *     RtlGuardRestoreContext
 *     RtlpHandleInvalidUserCallTarget
 *     RtlValidateUserCallTarget
 * Callees:
 *     <none>
 */

_BOOL8 LdrControlFlowGuardEnforcedWithExportSuppression()
{
  return qword_1801E0508 && (byte_1801E04EC & 1) == 0 && (BYTE5(qword_1801E04F0) & 3) == 3;
}
