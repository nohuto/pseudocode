/*
 * XREFs of sub_140A24F04
 * Callers:
 *     sub_140A231E8
 *     sub_140A25DDC
 * Callees:
 *     SddlpFree
 *     sub_140A2522C
 */

signed __int64 __fastcall sub_140A24F04(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  signed __int64 v4; // rdi

  v4 = 0LL;
  if ( a2 )
  {
    v4 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 8));
    if ( !v4 && (int)sub_140A2522C(a1, a2, -1LL, a4) >= 0 )
    {
      SddlpFree(*(void **)(a2 + 24));
      SddlpFree((void *)a2);
    }
  }
  return v4;
}
