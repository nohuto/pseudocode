/*
 * XREFs of Fl4tWait
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_14022B390 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022B390);
    return FlpDereferenceDriver();
  }
  return result;
}
