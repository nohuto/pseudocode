/*
 * XREFs of IppEnableIpsServiceChain @ 0x1400CF698
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1400CE248 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1400D0424 (IppUpdateIpsServiceChainsForClient.c)
 *     IpIpsProviderAttachToInterface @ 0x140192740 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1401929D0 (IpIpsProviderDetachFromInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall IppEnableIpsServiceChain(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 40) )
  {
    if ( *(_QWORD *)a2 != a2 )
    {
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 16));
      *(_BYTE *)(a2 + 40) = 0;
    }
  }
}
