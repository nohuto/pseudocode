/*
 * XREFs of RtlpShadowStackEnforced
 * Callers:
 *     RtlRaiseStatus
 * Callees:
 *     <none>
 */

_BOOL8 RtlpShadowStackEnforced()
{
  return (_BYTE)KiKernelCetEnabled != 0;
}
