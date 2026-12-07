/*
 * XREFs of Fl48Wait
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpDereferenceDriver
 *     FlpWaitFlsProvider
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_14022B070 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022B070);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022B300 )
  {
    FlpWaitFlsProvider((__int64)byte_14022B2B8);
    return FlpDereferenceDriver();
  }
  return result;
}
