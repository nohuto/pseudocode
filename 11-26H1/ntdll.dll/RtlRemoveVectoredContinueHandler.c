/*
 * XREFs of RtlRemoveVectoredContinueHandler
 * Callers:
 *     <none>
 * Callees:
 *     RtlpRemoveVectoredHandler
 */

ULONG RtlRemoveVectoredContinueHandler(PVOID Handle)
{
  return RtlpRemoveVectoredHandler((void **)Handle, 1u);
}
