/*
 * XREFs of PsGetThreadSessionId
 * Callers:
 *     <none>
 * Callees:
 *     PsGetSessionId
 */

__int64 __fastcall PsGetThreadSessionId(__int64 a1)
{
  return PsGetSessionId(*(_QWORD *)(a1 + 544));
}
