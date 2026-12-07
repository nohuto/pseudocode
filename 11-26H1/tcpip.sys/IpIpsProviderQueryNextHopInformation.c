/*
 * XREFs of IpIpsProviderQueryNextHopInformation
 * Callers:
 *     IpIpsProviderResolveNeighbor
 * Callees:
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppFindIpsClientInServiceChain
 *     WPP_SF_SD
 */

__int64 __fastcall IpIpsProviderQueryNextHopInformation(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  _QWORD *IpsClientInServiceChain; // rax
  __int64 result; // rax
  int v9; // ecx

  *(_DWORD *)a3 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 8LL);
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 24) = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 96LL);
  if ( IpIpsAcquireServiceChainRundownProtection(v6) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain((_QWORD *)v6, a1);
    if ( IpsClientInServiceChain )
    {
      *(_QWORD *)(a3 + 8) = IpsClientInServiceChain[3];
    }
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v6 + 16), 1u);
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_SD(
        WPP_GLOBAL_Control->Logger,
        0x46u,
        (__int64)&WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids,
        (const wchar_t *)(a1 + 28),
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
