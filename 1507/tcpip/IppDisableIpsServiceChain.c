/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C00B0EA4
 * Callers:
 *     IppCleanupIpsServiceChain @ 0x1C007FC8C (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C00B0DA4 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C0165E20 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0166150 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0167E90 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDisableIpsServiceChain(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 40) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
    *(_BYTE *)(a1 + 40) = 1;
  }
}
