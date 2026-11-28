/*
 * XREFs of Fl48Wait @ 0x1C01847C0
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

LONG Fl48Wait()
{
  LONG result; // eax

  if ( qword_1C01BE8D0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BE8D0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01BEB38 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BEB38);
    return FlpDereferenceDriver();
  }
  return result;
}
