/*
 * XREFs of IppRemoveIpsClientFromServiceChain @ 0x1C0167DF4
 * Callers:
 *     IppCleanupIpsServiceChain @ 0x1C007FC8C (IppCleanupIpsServiceChain.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0166150 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0167E90 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     IppFindIpsClientInServiceChain @ 0x1C0166F6C (IppFindIpsClientInServiceChain.c)
 */

void __fastcall IppRemoveIpsClientFromServiceChain(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *IpsClientInServiceChain; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax

  IpsClientInServiceChain = a3;
  if ( a3 || (IpsClientInServiceChain = IppFindIpsClientInServiceChain(a1, a2)) != 0LL )
  {
    if ( IpsClientInServiceChain[3] )
    {
      v4 = IpsClientInServiceChain[2];
      IpsClientInServiceChain[3] = 0LL;
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 64), 1u);
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(IpsClientInServiceChain[2] + 64LL), 1u);
    v5 = *IpsClientInServiceChain;
    v6 = (_QWORD *)IpsClientInServiceChain[1];
    if ( *(_QWORD **)(*IpsClientInServiceChain + 8LL) != IpsClientInServiceChain
      || (_QWORD *)*v6 != IpsClientInServiceChain )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    ExFreePoolWithTag(IpsClientInServiceChain, 0x70535049u);
  }
}
