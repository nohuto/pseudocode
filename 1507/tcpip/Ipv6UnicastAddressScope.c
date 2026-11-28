/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1C003AC00
 * Callers:
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     FlpTeredoCalloutClassify @ 0x1C005E7FC (FlpTeredoCalloutClassify.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(__int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // xmm0
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF

  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v2 = *a1;
    a1 = &v3;
    v3 = v2;
  }
  if ( *(_BYTE *)a1 == 0xFE && (*((_BYTE *)a1 + 1) & 0xC0) == 0x80
    || !*(_WORD *)a1
    && !*((_WORD *)a1 + 1)
    && !*((_WORD *)a1 + 2)
    && !*((_WORD *)a1 + 3)
    && !*((_WORD *)a1 + 4)
    && !*((_WORD *)a1 + 5)
    && !*((_WORD *)a1 + 6)
    && *((_WORD *)a1 + 7) == 256 )
  {
    return 2LL;
  }
  if ( *(_BYTE *)a1 != 0xFE )
    return 14LL;
  result = 5LL;
  if ( (*((_BYTE *)a1 + 1) & 0xC0) != 0xC0 )
    return 14LL;
  return result;
}
