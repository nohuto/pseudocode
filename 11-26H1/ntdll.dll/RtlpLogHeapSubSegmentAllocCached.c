/*
 * XREFs of RtlpLogHeapSubSegmentAllocCached
 * Callers:
 *     RtlpFreeUserBlock
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpLogHeapSubSegmentAllocCached(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 *v8; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-88h] BYREF
  __int16 v11; // [rsp+26h] [rbp-82h]
  __int64 v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+48h] [rbp-60h]
  __int64 v14; // [rsp+50h] [rbp-58h]
  __int64 v15; // [rsp+58h] [rbp-50h]
  char v16; // [rsp+60h] [rbp-48h]

  memset_thunk_772440563353939046(Fields, 0, 0x48uLL);
  v12 = a1;
  v11 = 4145;
  v13 = a2;
  v14 = a3;
  v15 = a4;
  v16 = 1;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 896);
  }
  return NtTraceEvent((HANDLE)*v8, 0x20402u, 0x28u, Fields);
}
