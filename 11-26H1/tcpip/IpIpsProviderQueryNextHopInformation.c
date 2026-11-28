/*
 * XREFs of IpIpsProviderQueryNextHopInformation @ 0x14011A150
 * Callers:
 *     IpIpsProviderResolveNeighbor @ 0x140193000 (IpIpsProviderResolveNeighbor.c)
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection @ 0x140023690 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x14011A24C (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x140193E24 (WPP_SF_SD_ea_140193E24.c)
 */

__int64 __fastcall IpIpsProviderQueryNextHopInformation(int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 IpsClientInServiceChain; // rax
  __int64 result; // rax
  int v9; // ecx

  *(_DWORD *)a3 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v6) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain(v6);
    if ( IpsClientInServiceChain )
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(IpsClientInServiceChain + 24);
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u);
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        70,
        (unsigned int)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        a1 + 28,
        *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL));
    }
  }
  result = *(unsigned int *)(**(_QWORD **)(a2 + 8) + 20LL);
  *(_DWORD *)(a3 + 16) = result;
  if ( *(_DWORD *)a2 == 1701736521 )
  {
    result = *(_QWORD *)(a2 + 16);
    v9 = *(_DWORD *)(result + 92);
  }
  else
  {
    *(_DWORD *)(a3 + 24) |= 1u;
    v9 = -1;
  }
  *(_DWORD *)(a3 + 20) = v9;
  return result;
}
