/*
 * XREFs of Fl4tWait @ 0x1401B2CC0
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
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
