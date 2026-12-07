/*
 * XREFs of FlRdmaWait
 * Callers:
 *     FlCleanup
 * Callees:
 *     FlpDereferenceDriver
 */

LONG FlRdmaWait()
{
  LONG result; // eax

  if ( qword_14022C030 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022C030);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022C230 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022C230);
    return FlpDereferenceDriver();
  }
  return result;
}
