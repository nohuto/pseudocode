/*
 * XREFs of PspJobDeleteStorageArrays
 * Callers:
 *     PspJobDelete
 * Callees:
 *     PspFreeStorage
 *     PspStorageEmptyAll
 */

void __fastcall PspJobDeleteStorageArrays(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rcx

  v5 = *(_QWORD *)(a1 + 1536);
  if ( v5 )
  {
    PspStorageEmptyAll(v5, a2, a3, a4);
    PspFreeStorage(*(_QWORD **)(a1 + 1536));
    *(_QWORD *)(a1 + 1536) = 0LL;
  }
}
