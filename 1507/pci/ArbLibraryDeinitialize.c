/*
 * XREFs of ArbLibraryDeinitialize @ 0x1C0018B9C
 * Callers:
 *     PciDriverUnload @ 0x1C0049F60 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void ArbLibraryDeinitialize()
{
  if ( ArbMmConfigRange )
  {
    ExFreePoolWithTag(ArbMmConfigRange, 0x4E627241u);
    ArbMmConfigRange = 0LL;
  }
}
