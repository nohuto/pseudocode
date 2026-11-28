/*
 * XREFs of Fl4tWait @ 0x1C0184870
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

LONG Fl4tWait()
{
  LONG result; // eax

  if ( qword_1C01BEBD0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BEBD0);
    return FlpDereferenceDriver();
  }
  return result;
}
