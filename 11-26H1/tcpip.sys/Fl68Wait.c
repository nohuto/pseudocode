/*
 * XREFs of Fl68Wait
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpDereferenceDriver
 *     FlpWaitFlsProvider
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_14022AD50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022AD50);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022AF50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022AF50);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022AFE0 )
  {
    FlpWaitFlsProvider((__int64)byte_14022AF98);
    return FlpDereferenceDriver();
  }
  return result;
}
