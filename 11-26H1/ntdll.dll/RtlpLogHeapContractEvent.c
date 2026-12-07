/*
 * XREFs of RtlpLogHeapContractEvent
 * Callers:
 *     RtlpDecommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpFreeHeap
 * Callees:
 *     __security_check_cookie
 *     GetUCBytes
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlpEstimateAllocatedSize
 */

NTSTATUS __fastcall RtlpLogHeapContractEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6,
        HANDLE TraceHandle)
{
  char v11; // r8
  __int64 UCBytes; // rax
  _BYTE Fields[6]; // [rsp+20h] [rbp-61h] BYREF
  __int16 v15; // [rsp+26h] [rbp-5Bh]
  __int64 v16; // [rsp+40h] [rbp-41h]
  __int64 v17; // [rsp+48h] [rbp-39h]
  __int64 v18; // [rsp+50h] [rbp-31h]
  __int64 v19; // [rsp+58h] [rbp-29h]
  __int64 v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+68h] [rbp-19h] BYREF
  int v22; // [rsp+70h] [rbp-11h] BYREF
  __int64 v23; // [rsp+74h] [rbp-Dh]

  memset_thunk_772440563353939046(Fields, 0, 0x5CuLL);
  v16 = a1;
  v21 = 0LL;
  v20 = 0LL;
  v22 = 0;
  v18 = a2;
  v19 = a4;
  v23 = RtlpEstimateAllocatedSize(a1);
  if ( a5 != v11 )
  {
    a3 -= a6;
  }
  v17 = a3;
  UCBytes = GetUCBytes(a1, &v21, &v22);
  v20 = v21 - *(_QWORD *)(a1 + 672) - UCBytes;
  v15 = 4138;
  return NtTraceEvent(TraceHandle, 0x403u, 0x3Cu, Fields);
}
