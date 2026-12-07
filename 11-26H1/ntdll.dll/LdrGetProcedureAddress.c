/*
 * XREFs of LdrGetProcedureAddress
 * Callers:
 *     LdrpLoadWow64
 *     RtlLogMessageInEventLogger
 * Callees:
 *     LdrGetProcedureAddressForCaller
 */

NTSTATUS LdrGetProcedureAddress(
        PVOID DllHandle,
        PCANSI_STRING ProcedureName,
        ULONG ProcedureNumber,
        PVOID *ProcedureAddress)
{
  PVOID CallerAddress; // [rsp+38h] [rbp+0h]

  return LdrGetProcedureAddressForCaller(DllHandle, ProcedureName, ProcedureNumber, ProcedureAddress, 0, CallerAddress);
}
