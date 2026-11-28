/*
 * XREFs of FlRdmaWait @ 0x1401B4380
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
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
