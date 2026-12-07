/*
 * XREFs of UmapInterlockedCompareExchange64ToUser
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

signed __int64 __fastcall UmapInterlockedCompareExchange64ToUser(
        volatile signed __int64 *a1,
        signed __int64 a2,
        signed __int64 a3)
{
  if ( ((unsigned __int8)a1 & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  return _InterlockedCompareExchange64(a1, a2, a3);
}
