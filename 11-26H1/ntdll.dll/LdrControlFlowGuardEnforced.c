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
  return LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0;
}
