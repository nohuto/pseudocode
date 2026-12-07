/*
 * XREFs of LdrGetProcedureAddressEx
 * Callers:
 *     AVrfInitializeVerifier
 *     AVrfpVerifierStopInitialize
 *     LdrpGetShimEngineInterface
 * Callees:
 *     LdrGetProcedureAddressForCaller
 */

NTSTATUS LdrGetProcedureAddressEx(
        PVOID DllHandle,
        PCANSI_STRING ProcedureName,
        ULONG ProcedureNumber,
        PVOID *ProcedureAddress,
        ULONG Flags)
{
  PVOID CallerAddress; // [rsp+38h] [rbp+0h]

  return LdrGetProcedureAddressForCaller(
           DllHandle,
           ProcedureName,
           ProcedureNumber,
           ProcedureAddress,
           Flags,
           CallerAddress);
}
