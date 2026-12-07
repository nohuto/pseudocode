/*
 * XREFs of WerpProcessId
 * Callers:
 *     RtlReportExceptionEx
 *     RtlReportExceptionHelper
 *     RtlReportSilentProcessExit
 *     WerpWaitForCrashReporting
 * Callees:
 *     NtQueryInformationProcess
 */

__int64 __fastcall WerpProcessId(void *a1)
{
  NTSTATUS InformationProcess; // eax
  unsigned int v2; // edx
  _OWORD ProcessInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ProcessInformation, 0, 44);
  InformationProcess = NtQueryInformationProcess(a1, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
  v2 = ProcessInformation[2];
  if ( InformationProcess < 0 )
  {
    return 0;
  }
  return v2;
}
