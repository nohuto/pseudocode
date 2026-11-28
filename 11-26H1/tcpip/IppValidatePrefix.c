/*
 * XREFs of IppValidatePrefix @ 0x14009919C
 * Callers:
 *     Ipv4pValidateRouteKey @ 0x140099120 (Ipv4pValidateRouteKey.c)
 *     Ipv6pValidateRouteKey @ 0x140122CD4 (Ipv6pValidateRouteKey.c)
 *     IpSetAllProxyNeighborParameters @ 0x140194860 (IpSetAllProxyNeighborParameters.c)
 * Callees:
 *     <none>
 */

char __fastcall IppValidatePrefix(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r9
  int v5; // edx
  __int64 v6; // r10

  v3 = 0LL;
  v5 = a2 & 7;
  v6 = a2 >> 3;
  while ( 1 )
  {
    if ( (unsigned int)v3 >= a3 )
      return 1;
    if ( (unsigned int)v3 >= (unsigned int)v6
      && !((_DWORD)v3 == (_DWORD)v6 && v5
         ? *(_BYTE *)(a1 + v6) == (unsigned __int8)((-1 << (8 - v5)) & *(_BYTE *)(a1 + v6))
         : *(_BYTE *)(a1 + v3) == 0) )
    {
      break;
    }
    v3 = (unsigned int)(v3 + 1);
  }
  return 0;
}
