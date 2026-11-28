/*
 * XREFs of IpIpsProviderReferenceNextHop @ 0x14001AEA0
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IpIpsAcquireClientRundownProtection @ 0x14001B244 (IpIpsAcquireClientRundownProtection.c)
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     WPP_SF_S @ 0x140135F08 (WPP_SF_S.c)
 */

char __fastcall IpIpsProviderReferenceNextHop(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)IpIpsAcquireClientRundownProtection() )
  {
    if ( *(_DWORD *)a2 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
    }
    else if ( *(_DWORD *)a2 == 1701736521 )
    {
      IppReferenceNeighborEx(a2, 1LL);
    }
    return 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 3), 69LL, &WPP_5233970d56413ab48eace6095c9c2fb5_Traceguids, a1 + 28);
    }
    return 0;
  }
}
