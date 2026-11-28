/*
 * XREFs of Fl6tWait @ 0x1C0184A00
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

LONG Fl6tWait()
{
  LONG result; // eax

  if ( qword_1C01BEED0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BEED0);
    result = FlpDereferenceDriver();
  }
  if ( qword_1C01BF138 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BF138);
    return FlpDereferenceDriver();
  }
  return result;
}
