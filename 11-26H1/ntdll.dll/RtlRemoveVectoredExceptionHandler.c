/*
 * XREFs of RtlRemoveVectoredExceptionHandler
 * Callers:
 *     <none>
 * Callees:
 *     RtlpRemoveVectoredHandler
 */

ULONG RtlRemoveVectoredExceptionHandler(PVOID Handle)
{
  return RtlpRemoveVectoredHandler((void **)Handle, 0);
}
