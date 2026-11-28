/*
 * XREFs of Fl6tWait @ 0x1401B3140
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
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
