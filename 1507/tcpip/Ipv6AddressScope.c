/*
 * XREFs of Ipv6AddressScope @ 0x1C0066AB0
 * Callers:
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0066580 (IpNlpFilterDatagramBySessionInformation.c)
 *     Ipv6pAdvertiseRoute @ 0x1C017A1F0 (Ipv6pAdvertiseRoute.c)
 *     Ipv6pHandleRedirect @ 0x1C017A638 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleMldQuery @ 0x1C017E1FC (Ipv6pHandleMldQuery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6AddressScope(__int128 *a1)
{
  __int64 result; // rax
  __int128 v2; // xmm0
  __int128 v3; // [rsp+0h] [rbp-28h] BYREF

  if ( *(_BYTE *)a1 == 0xFF )
    return *((_BYTE *)a1 + 1) & 0xF;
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
