/*
 * XREFs of Fl4lWait @ 0x1C0185400
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

LONG Fl4lWait()
{
  LONG result; // eax

  if ( qword_1C01BF1D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BF1D0);
    return FlpDereferenceDriver();
  }
  return result;
}
