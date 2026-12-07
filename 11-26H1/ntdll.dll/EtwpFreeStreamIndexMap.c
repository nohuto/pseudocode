/*
 * XREFs of EtwpFreeStreamIndexMap
 * Callers:
 *     EtwpFreeLoggerContext
 *     EtwpInitLoggerContext
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL __fastcall EtwpFreeStreamIndexMap(__int64 a1)
{
  void *v1; // r8
  LOGICAL result; // eax

  v1 = *(void **)(a1 + 488);
  if ( v1 )
  {
    result = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v1);
    *(_QWORD *)(a1 + 488) = 0LL;
  }
  return result;
}
