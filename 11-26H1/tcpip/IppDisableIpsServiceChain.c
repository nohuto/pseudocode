/*
 * XREFs of IppDisableIpsServiceChain @ 0x1400CF668
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1400CE248 (IppInitializeIpsServiceChain.c)
 *     IppCleanupIpsServiceChain @ 0x1400CEC04 (IppCleanupIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1400D0424 (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderAttachToInterface @ 0x140192740 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1401929D0 (IpIpsProviderDetachFromInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDisableIpsServiceChain(__int64 a1, __int64 a2)
{
  if ( !*(_BYTE *)(a2 + 40) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
    *(_BYTE *)(a2 + 40) = 1;
  }
}
