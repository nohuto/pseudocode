/*
 * XREFs of Fl4lWait
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_14022B9D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022B9D0);
    return FlpDereferenceDriver();
  }
  return result;
}
