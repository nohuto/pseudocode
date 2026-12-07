/*
 * XREFs of WerpSetProcessFaultInformation
 * Callers:
 *     RtlReportExceptionEx
 *     RtlReportExceptionHelper
 * Callees:
 *     NtSetInformationProcess
 */

NTSTATUS __fastcall WerpSetProcessFaultInformation(void *a1)
{
  __int64 ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  ProcessInformation = 1LL;
  return NtSetInformationProcess(a1, ProcessFaultInformation, &ProcessInformation, 8u);
}
