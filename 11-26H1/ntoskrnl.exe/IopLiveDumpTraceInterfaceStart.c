/*
 * XREFs of IopLiveDumpTraceInterfaceStart
 * Callers:
 *     IoDiscardDeferredLiveDumpData
 *     IoWriteDeferredLiveDumpData
 * Callees:
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTraceNoArgs
 */

char IopLiveDumpTraceInterfaceStart()
{
  char result; // al

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return IopLiveDumpTraceNoArgs();
  }
  return result;
}
