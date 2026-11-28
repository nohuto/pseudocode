/*
 * XREFs of IppInsertIpsClientToServiceChain @ 0x1C0167540
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00B0DA4 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C0165E20 (IpIpsProviderAttachToInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0167E90 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C0165DE8 (IpIpsAcquireClientRundownProtection.c)
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(__int64 *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 *i; // rbx
  unsigned int v10; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rdi
  __int64 *v13; // rax

  if ( IpIpsAcquireClientRundownProtection(a2) && (!a4 || IpIpsAcquireClientRundownProtection(a2)) )
  {
    for ( i = (__int64 *)*a1; i != a1; i = (__int64 *)*i )
    {
      v10 = *((_DWORD *)i + 8);
      if ( v10 > a3 )
        break;
      if ( v10 == a3 )
      {
        v8 = -1073740008;
LABEL_12:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64), 1u);
        if ( a4 )
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64), 1u);
        return v8;
      }
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v8 = -1073741670;
      goto LABEL_12;
    }
    memset(PoolWithTag, 0, 0x28uLL);
    v12[8] = a3;
    *((_QWORD *)v12 + 2) = a2;
    *((_QWORD *)v12 + 3) = a4;
    v13 = (__int64 *)*i;
    *(_QWORD *)v12 = *i;
    *((_QWORD *)v12 + 1) = i;
    if ( (__int64 *)v13[1] != i )
      __fastfail(3u);
    v13[1] = (__int64)v12;
    *i = (__int64)v12;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741661;
  }
}
