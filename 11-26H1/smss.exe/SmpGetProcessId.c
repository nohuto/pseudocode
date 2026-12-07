/*
 * XREFs of SmpGetProcessId
 * Callers:
 *     SmpExecuteImage
 *     SmpGetProcessMuSessionId
 *     SmpHandleConnectionRequest
 *     SmpTerminateCSR
 *     SmpWaitForStatusChange
 * Callees:
 *     <none>
 */

__int64 __fastcall SmpGetProcessId(void *a1)
{
  _OWORD ProcessInformation[3]; // [rsp+30h] [rbp-38h] BYREF

  memset(ProcessInformation, 0, 44);
  if ( NtQueryInformationProcess(a1, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) >= 0 )
  {
    return *(_QWORD *)&ProcessInformation[2];
  }
  else
  {
    return 0LL;
  }
}
