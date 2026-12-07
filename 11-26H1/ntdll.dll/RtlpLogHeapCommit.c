/*
 * XREFs of RtlpLogHeapCommit
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCommitBlock
 *     RtlpCreateHeap
 *     RtlpCreateLowFragHeap
 *     RtlpExtendHeap
 *     RtlpExtendLowFragHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpHpHeapAllocate
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpSegSegmentAllocate
 *     RtlpInitializeHeapSegment
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapCommit(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int8 *v4; // rcx
  _OWORD Fields[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]

  memset(Fields, 0, sizeof(Fields));
  v7 = a1;
  v8 = a2;
  v9 = a3;
  v10 = a4;
  WORD3(Fields[0]) = 4147;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v4 = (_BYTE *)(&SharedUserData + 904);
  }
  return NtTraceEvent((HANDLE)*v4, 0x20402u, 0x1Cu, Fields);
}
