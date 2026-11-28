/*
 * XREFs of Fl48Wait @ 0x1401B2A80
 * Callers:
 *     FlCleanup @ 0x140262048 (FlCleanup.c)
 * Callees:
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
 *     FlpWaitFlsProvider @ 0x1401B2190 (FlpWaitFlsProvider.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_14022B070 )
  {
    NmrWaitForProviderDeregisterComplete(qword_14022B070);
    result = FlpDereferenceDriver();
  }
  if ( NmrProviderHandle )
  {
    NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
    result = FlpDereferenceDriver();
  }
  if ( qword_14022B300 )
  {
    FlpWaitFlsProvider((__int64)&unk_14022B2B8);
    return FlpDereferenceDriver();
  }
  return result;
}
