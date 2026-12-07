/*
 * XREFs of PsGetJobEffectiveFreezeCount
 * Callers:
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetJobEffectiveFreezeCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 1064);
}
