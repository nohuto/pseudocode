/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x14026333C
 * Callers:
 *     RssCreateHashSecurityDescriptor @ 0x14028E898 (RssCreateHashSecurityDescriptor.c)
 *     RssStartHashModule @ 0x14028EAE0 (RssStartHashModule.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
