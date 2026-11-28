/*
 * XREFs of ArbLibraryDeinitialize @ 0x14003DCEC
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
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
