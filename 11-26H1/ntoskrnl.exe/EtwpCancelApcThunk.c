/*
 * XREFs of EtwpCancelApcThunk
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpFinalizePendingApc
 */

int __fastcall EtwpCancelApcThunk(__int64 a1)
{
  unsigned int **v2; // rbx

  v2 = *(unsigned int ***)(a1 + 56);
  guard_dispatch_icall_no_overrides((__int64)v2, *(_QWORD *)(a1 + 8), v2, *(_QWORD *)(a1 + 64), *(_QWORD *)(a1 + 72));
  return EtwpFinalizePendingApc(v2, (_SLIST_ENTRY *)a1);
}
