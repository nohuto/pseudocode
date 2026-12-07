/*
 * XREFs of VfIsVerifierEnabled
 * Callers:
 *     IopLoadUnloadDriver
 *     IoShutdownSystem
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KsepPatchDriverImportsTable
 *     MiCallDllUnload
 *     MiIssueDllInitializeCall
 *     PipDmgIsDmaVerifierEnabled
 *     PopInvokeSystemStateHandler
 *     PopMarkComponentsBootPhase
 *     VfDriverUnloadImage
 *     VfUtilGetDriverImportBaseAddress
 * Callees:
 *     <none>
 */

__int64 VfIsVerifierEnabled()
{
  return (unsigned int)ViVerifierEnabled;
}
