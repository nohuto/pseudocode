/*
 * XREFs of FlpFreeServiceChainNode @ 0x140158EF0
 * Callers:
 *     FlFlsProviderAttachToInterface @ 0x140157CB0 (FlFlsProviderAttachToInterface.c)
 *     FlpRemoveFlsClientFromServiceChain @ 0x140158EA0 (FlpRemoveFlsClientFromServiceChain.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpFreeServiceChainNode(_QWORD *P)
{
  ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(P[2] + 64LL), 1u);
  ExFreePoolWithTag(P, 0x70534C46u);
}
