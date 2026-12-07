/*
 * XREFs of UmapInterlockedCompareExchange32ToUser
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall UmapInterlockedCompareExchange32ToUser(
        volatile signed __int32 *a1,
        signed __int32 a2,
        signed __int32 a3)
{
  if ( ((unsigned __int8)a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  return (unsigned int)_InterlockedCompareExchange(a1, a2, a3);
}
