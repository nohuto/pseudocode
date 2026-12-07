/*
 * XREFs of Fl6lWait
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpDereferenceDriver
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_14022BD00 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022BD00);
    return FlpDereferenceDriver();
  }
  return result;
}
