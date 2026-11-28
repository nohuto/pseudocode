/*
 * XREFs of Fl68Wait @ 0x1C0184720
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

LONG Fl68Wait()
{
  LONG result; // eax

  if ( qword_1C01BE5D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BE5D0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01BE838 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BE838);
    return FlpDereferenceDriver();
  }
  return result;
}
