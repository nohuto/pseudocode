/*
 * XREFs of EtwpQueryProcessOtherInfo
 * Callers:
 *     EtwpBuildProcessEvent
 *     EtwpPsProvProcessEnumCallback
 *     EtwQueryProcessTelemetryInfo
 *     EtwTraceAppStateChange
 * Callees:
 *     PsGetProcessSectionBaseAddress
 *     RtlImageNtHeader
 *     RtlReadULongFromUser
 */

unsigned int *__fastcall EtwpQueryProcessOtherInfo(__int64 a1, __int64 a2)
{
  unsigned int *result; // rax
  unsigned int *v4; // rbx

  *(_QWORD *)a2 = 0LL;
  result = (unsigned int *)PsGetProcessSectionBaseAddress(a1);
  if ( result )
  {
    result = (unsigned int *)RtlImageNtHeader(result);
    v4 = result;
    if ( result )
    {
      *(_DWORD *)a2 = RtlReadULongFromUser(result + 22);
      result = (unsigned int *)RtlReadULongFromUser(v4 + 2);
      *(_DWORD *)(a2 + 4) = (_DWORD)result;
    }
  }
  return result;
}
