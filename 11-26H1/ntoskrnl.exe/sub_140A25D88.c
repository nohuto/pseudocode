/*
 * XREFs of sub_140A25D88
 * Callers:
 *     sub_140A2373C
 *     sub_140A2522C
 * Callees:
 *     SddlpFree
 *     sub_140A24C00
 */

__int64 __fastcall sub_140A25D88(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rdx

  if ( a2 )
  {
    v5 = *(_QWORD *)(a2 + 40);
    if ( v5 )
    {
      sub_140A24C00(a1, v5, a3, a4);
      *(_QWORD *)(a2 + 40) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_QWORD *)(a2 + 32) = 0LL;
      *(_DWORD *)(a2 + 72) = 0;
    }
    SddlpFree((void *)a2);
  }
  return 0LL;
}
