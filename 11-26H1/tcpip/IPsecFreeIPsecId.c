/*
 * XREFs of IPsecFreeIPsecId @ 0x140275834
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140269014 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecDestroySa @ 0x140276BC4 (IPSecDestroySa.c)
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027D9F4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1402757D4 (IPsecOptionalDerefIPsecIdInternal.c)
 */

__int64 __fastcall IPsecFreeIPsecId(__int64 a1)
{
  __int64 result; // rax

  IPsecOptionalDerefIPsecIdInternal(a1, *(_DWORD *)(a1 + 8));
  IPSecReleaseOwnerShipKeyModuleBlob((PVOID **)a1);
  WfpNamedPoolFree(0x6B6F7449u, (PVOID *)(a1 + 16));
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
