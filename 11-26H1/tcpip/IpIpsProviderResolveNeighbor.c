/*
 * XREFs of IpIpsProviderResolveNeighbor @ 0x140193000
 * Callers:
 *     <none>
 * Callees:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x14011A150 (IpIpsProviderQueryNextHopInformation.c)
 *     WPP_SF_Sd @ 0x1401941EC (WPP_SF_Sd_ea_1401941EC.c)
 */

__int64 __fastcall IpIpsProviderResolveNeighbor(int a1, _DWORD *a2, __int64 a3)
{
  if ( *a2 == 1701736521 )
  {
    if ( IppResolveNeighbor((__int64)a2, 0LL, 0) )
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
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 75, a3, a1 + 28, 13);
    }
    return 3221225485LL;
  }
}
