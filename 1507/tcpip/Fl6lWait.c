/*
 * XREFs of Fl6lWait @ 0x1C0185440
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

LONG Fl6lWait()
{
  LONG result; // eax

  if ( qword_1C01BF4E0 )
  {
    NmrWaitForProviderDeregisterComplete(qword_1C01BF4E0);
    return FlpDereferenceDriver();
  }
  return result;
}
