/*
 * XREFs of RtlpLogHeapDestroyEvent
 * Callers:
 *     RtlDestroyHeap
 *     RtlpHpHeapDestroy
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 */

NTSTATUS __fastcall RtlpLogHeapDestroyEvent(__int64 a1, void *a2)
{
  _OWORD Fields[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]

  v4 = a1;
  memset(Fields, 0, sizeof(Fields));
  WORD3(Fields[0]) = 4131;
  return NtTraceEvent(a2, 0x402u, 8u, Fields);
}
