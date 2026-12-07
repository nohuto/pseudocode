/*
 * XREFs of sub_140A231B0
 * Callers:
 *     sub_140A21914
 *     sub_140A22CC4
 *     WbDispatchOperation
 * Callees:
 *     sub_140A231E8
 */

signed __int64 __fastcall sub_140A231B0(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  signed __int64 v4; // rbx

  v4 = 0LL;
  if ( a1 )
  {
    v4 = _InterlockedDecrement64((volatile signed __int64 *)(a1 + 232));
    if ( !v4 )
    {
      sub_140A231E8(a1, a2, a3, a4);
    }
  }
  return v4;
}
