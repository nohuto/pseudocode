/*
 * XREFs of RtlpLogHeapSubSegmentActivate
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapSubSegmentActivate(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rcx
  _OWORD Fields[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  __int64 v6; // [rsp+48h] [rbp-20h]

  v5 = a1;
  memset(Fields, 0, sizeof(Fields));
  WORD3(Fields[0]) = 4152;
  v6 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v2 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v2 = (_BYTE *)(&SharedUserData + 896);
  }
  return NtTraceEvent((HANDLE)*v2, 0x20402u, 0x10u, Fields);
}
