/*
 * XREFs of RtlpLogHeapExtendEvent
 * Callers:
 *     RtlpAllocateHeap
 *     RtlpCommitBlock
 *     RtlpCreateLowFragHeap
 *     RtlpExtendHeap
 *     RtlpExtendLowFragHeapSegment
 *     RtlpFindAndCommitPages
 * Callees:
 *     __security_check_cookie
 *     GetUCBytes
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlpEstimateAllocatedSize
 */

NTSTATUS __fastcall RtlpLogHeapExtendEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HANDLE TraceHandle)
{
  __int64 UCBytes; // rax
  _BYTE Fields[6]; // [rsp+20h] [rbp-51h] BYREF
  __int16 v12; // [rsp+26h] [rbp-4Bh]
  __int64 v13; // [rsp+40h] [rbp-31h]
  __int64 v14; // [rsp+48h] [rbp-29h]
  __int64 v15; // [rsp+50h] [rbp-21h]
  __int64 v16; // [rsp+58h] [rbp-19h]
  __int64 v17; // [rsp+60h] [rbp-11h]
  __int64 v18; // [rsp+68h] [rbp-9h] BYREF
  int v19; // [rsp+70h] [rbp-1h] BYREF
  __int64 v20; // [rsp+74h] [rbp+3h]

  memset_thunk_772440563353939046(Fields, 0, 0x5CuLL);
  v13 = a1;
  v18 = 0LL;
  v17 = 0LL;
  v19 = 0;
  v14 = a3;
  v15 = a2;
  v16 = a4;
  v20 = RtlpEstimateAllocatedSize(a1);
  UCBytes = GetUCBytes(a1, &v18, &v19);
  v17 = v18 - *(_QWORD *)(a1 + 672) - UCBytes;
  v12 = 4133;
  return NtTraceEvent(TraceHandle, 0x403u, 0x3Cu, Fields);
}
