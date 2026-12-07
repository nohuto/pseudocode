/*
 * XREFs of PsspSampleCounters
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     __security_check_cookie
 *     RtlQueryPerformanceCounter
 *     ZwQueryInformationThread
 */

NTSTATUS __fastcall PsspSampleCounters(LARGE_INTEGER *a1, _QWORD *a2)
{
  NTSTATUS result; // eax
  __int64 v4; // rcx
  __int128 ThreadInformation; // [rsp+30h] [rbp-28h] BYREF

  ThreadInformation = 0LL;
  RtlQueryPerformanceCounter(a1);
  result = ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadCycleTime, &ThreadInformation, 0x10u, 0LL);
  v4 = 0LL;
  if ( result >= 0 )
  {
    v4 = ThreadInformation;
  }
  *a2 = v4;
  return result;
}
