/*
 * XREFs of Fl6tWait
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_14022B6B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022B6B0);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022B8B0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022B8B0);
    return FlpDereferenceDriver();
  }
  return result;
}
