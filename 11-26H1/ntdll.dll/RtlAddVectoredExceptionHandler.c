/*
 * XREFs of RtlAddVectoredExceptionHandler
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAddVectoredHandler
 */

PVOID RtlAddVectoredExceptionHandler(ULONG First, PVECTORED_EXCEPTION_HANDLER Handler)
{
  return RtlpAddVectoredHandler(First, Handler, 0);
}
