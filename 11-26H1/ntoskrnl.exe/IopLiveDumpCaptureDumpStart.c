/*
 * XREFs of IopLiveDumpCaptureDumpStart
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpCaptureDumpStart()
{
  char result; // al

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    return IopLiveDumpTrace();
  }
  return result;
}
