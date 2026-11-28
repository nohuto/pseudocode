/*
 * XREFs of FlpDisableFlsServiceChain @ 0x140103DEC
 * Callers:
 *     FlpInitializeFlsServiceChain @ 0x140103CB8 (FlpInitializeFlsServiceChain.c)
 *     FlpCleanupFlsServiceChain @ 0x14010467C (FlpCleanupFlsServiceChain.c)
 *     FlFlsProviderAttachToInterface @ 0x140157CB0 (FlFlsProviderAttachToInterface.c)
 *     FlFlsProviderDetachFromInterface @ 0x1401B05C0 (FlFlsProviderDetachFromInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpDisableFlsServiceChain(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 24) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
    *(_BYTE *)(a2 + 24) = 1;
  }
}
