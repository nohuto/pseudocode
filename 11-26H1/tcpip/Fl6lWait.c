/*
 * XREFs of Fl6lWait @ 0x1401B36F0
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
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
