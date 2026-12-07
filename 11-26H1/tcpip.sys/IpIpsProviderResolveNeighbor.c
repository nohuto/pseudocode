/*
 * XREFs of IpIpsProviderResolveNeighbor
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsProviderQueryNextHopInformation
 *     IppResolveNeighbor
 *     WPP_SF_Sd
 */

__int64 __fastcall IpIpsProviderResolveNeighbor(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v7; // [rsp+20h] [rbp-18h]

  if ( *a2 == 1701736521 )
  {
    if ( IppResolveNeighbor((__int64)a2, 0LL, 0, 0) )
    {
      IpIpsProviderQueryNextHopInformation(a1, (__int64)a2, a3);
      return 0LL;
    }
    else
    {
      return 259LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v7 = -1073741811;
      WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x4Bu, a3, (const wchar_t *)(a1 + 28), v7);
    }
    return 3221225485LL;
  }
}
