/*
 * XREFs of Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C0083110
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00848C4 (IppModifyMulticastGroupUnderLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindOrCreateSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  int v2; // r8d
  UCHAR v3; // al
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  IN6_ADDR v6; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v6 = in6addr_solicitednodemulticastprefix;
    v6.u.Byte[13] = v3;
    v6.u.Word[7] = *(_WORD *)(a2 + 14);
    v2 = IppFindOrCreateLocalMulticastAddressUnderLock(&v6, a1, 0LL, &v5);
    if ( v2 >= 0 )
      return (unsigned int)IppModifyMulticastGroupUnderLock(v5, 0, 0, 0, 1, 0, 0LL, 0LL);
  }
  return (unsigned int)v2;
}
