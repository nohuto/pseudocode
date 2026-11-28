/*
 * XREFs of Fl68Wait @ 0x1401B2960
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
 *     FlpWaitFlsProvider @ 0x1401B2190 (FlpWaitFlsProvider.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_14022AD50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022AD50);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022AF50 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022AF50);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022AFE0 )
  {
    FlpWaitFlsProvider((__int64)byte_14022AF98);
    return FlpDereferenceDriver();
  }
  return result;
}
