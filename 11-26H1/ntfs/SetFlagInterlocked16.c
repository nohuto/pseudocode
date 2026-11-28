/*
 * XREFs of SetFlagInterlocked16 @ 0x140008600
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsUpdateNonpagedFcbForAccess @ 0x14000918C (NtfsUpdateNonpagedFcbForAccess.c)
 *     NtfsUpdateNonpagedFcbForModification @ 0x1400415B0 (NtfsUpdateNonpagedFcbForModification.c)
 * Callees:
 *     <none>
 */

signed __int16 __fastcall SetFlagInterlocked16(void *a1, unsigned __int16 a2)
{
  signed __int16 result; // ax
  signed __int16 v3; // tt

  if ( (a2 & *(_WORD *)a1) == a2 )
    return *(_WORD *)a1;
  _m_prefetchw(a1);
  result = *(_WORD *)a1;
  do
  {
    v3 = result;
    result = _InterlockedCompareExchange16((volatile signed __int16 *)a1, a2 | result, result);
  }
  while ( v3 != result );
  return result;
}
