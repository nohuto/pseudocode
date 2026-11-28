/*
 * XREFs of Fl4lWait @ 0x1401B3630
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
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
