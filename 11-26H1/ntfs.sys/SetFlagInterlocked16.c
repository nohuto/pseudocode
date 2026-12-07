/*
 * XREFs of SetFlagInterlocked16
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsUpdateNonpagedFcbForAccess
 *     NtfsUpdateNonpagedFcbForModification
 * Callees:
 *     <none>
 */

signed __int16 __fastcall SetFlagInterlocked16(void *a1, unsigned __int16 a2)
{
  signed __int16 result; // ax
  signed __int16 v3; // tt

  if ( (a2 & *(_WORD *)a1) == a2 )
  {
    return *(_WORD *)a1;
  }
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
