/*
 * XREFs of PciTdispHostFreeSymbolicLink
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

void PciTdispHostFreeSymbolicLink()
{
  if ( qword_1400598A8 )
  {
    ExFreePoolWithTag(qword_1400598A8, 'BicP');
    PciTdispHostSymbolicLink = 0LL;
  }
}
