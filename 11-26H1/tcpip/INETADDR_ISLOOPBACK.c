/*
 * XREFs of INETADDR_ISLOOPBACK @ 0x1400818A4
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x14008B3D0 (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INETADDR_ISLOOPBACK(__int64 a1)
{
  if ( *(_WORD *)a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(a1 + 8));
  else
    return *(_BYTE *)(a1 + 4) == 127;
}
