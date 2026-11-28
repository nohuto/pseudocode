/*
 * XREFs of IPsecFreeIPsecId @ 0x1C01FFC94
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0172EF0 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecDestroySa @ 0x1C01FDDE8 (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x1C01FF71C (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C01FF98C (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C01FFDFC (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x1C02061E0 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

void *__fastcall IPsecFreeIPsecId(PVOID *a1)
{
  IPsecOptionalDerefIPsecIdInternal(a1, *((unsigned int *)a1 + 2));
  IPSecReleaseOwnerShipKeyModuleBlob(a1);
  WfpNamedPoolFree(0x6B6F7449u, a1 + 2);
  return memset(a1, 0, 0x38uLL);
}
