/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C01F08F4
 * Callers:
 *     RssStartHashModule @ 0x1C02153F0 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C0215438 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
