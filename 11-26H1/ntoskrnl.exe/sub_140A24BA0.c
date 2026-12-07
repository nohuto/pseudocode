/*
 * XREFs of sub_140A24BA0
 * Callers:
 *     sub_140A231E8
 *     sub_140A247E8
 *     sub_140A24D4C
 *     sub_140A25494
 *     sub_140A262A8
 *     WbHeapExecutionUnloadModule
 * Callees:
 *     SddlpFree
 *     sub_140A24C00
 */

signed __int64 __fastcall sub_140A24BA0(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  signed __int64 v4; // rdi
  __int64 v6; // rdx

  v4 = 0LL;
  if ( a2 )
  {
    v4 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 80));
    if ( !v4 )
    {
      v6 = *(_QWORD *)(a2 + 40);
      if ( v6 )
      {
        sub_140A24C00(a1, v6, a3, a4);
        *(_QWORD *)(a2 + 40) = 0LL;
        *(_QWORD *)(a2 + 24) = 0LL;
        *(_QWORD *)(a2 + 32) = 0LL;
        *(_DWORD *)(a2 + 72) = 0;
      }
      SddlpFree((void *)a2);
    }
  }
  return v4;
}
