/*
 * XREFs of LdrControlFlowGuardEnforced
 * Callers:
 *     AVrfCallAPILookupCallback
 *     AVrfpSnapDllImports
 *     LdrEnsureMrdataHeapExists
 *     LdrGetProcedureAddressForCaller
 *     LdrpCfgProcessLoadConfig
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeExecutionOptions
 *     LdrpUnsuppressAddressTakenIat
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlGrowFunctionTable
 *     RtlGuardRestoreContext
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlRemoteCall
 *     RtlSetProtectedPolicy
 * Callees:
 *     <none>
 */

ULONG LdrControlFlowGuardEnforced(void)
{
  return qword_1801E0508 && (byte_1801E04EC & 1) == 0;
}
