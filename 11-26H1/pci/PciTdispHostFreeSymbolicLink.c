/*
 * XREFs of PciTdispHostFreeSymbolicLink @ 0x14008A020
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

void PciTdispHostFreeSymbolicLink()
{
  if ( qword_1400598A8 )
  {
    ExFreePoolWithTag(qword_1400598A8, 0x42696350u);
    PciTdispHostSymbolicLink = 0LL;
  }
}
