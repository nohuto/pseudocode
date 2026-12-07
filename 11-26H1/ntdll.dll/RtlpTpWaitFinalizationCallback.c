/*
 * XREFs of RtlpTpWaitFinalizationCallback
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTpWaitRundown
 */

LOGICAL __fastcall RtlpTpWaitFinalizationCallback(__int64 a1, HANDLE *a2)
{
  LOGICAL result; // eax

  _m_prefetchw(a2 + 3);
  result = _InterlockedOr((volatile signed __int32 *)a2 + 6, 2u);
  if ( (result & 1) == 0 )
  {
    return RtlpTpWaitRundown(a2);
  }
  return result;
}
