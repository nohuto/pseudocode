/*
 * XREFs of InetResolveSockAddrToAf @ 0x1C003A5A4
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00949F0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C018D270 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C003A8D4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0072FAC (IN6ADDR_ISUNSPECIFIED.c)
 */

__int64 __fastcall InetResolveSockAddrToAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        bool *a6,
        _BYTE *a7,
        _WORD *a8,
        __int64 *a9)
{
  __int16 v10; // dx
  ADDRESS_FAMILY sin6_family; // ax
  _DWORD *Byte; // rbp
  const IN6_ADDR *v14; // rcx
  __int64 v15; // r10
  _WORD *v16; // rbx
  __int64 v17; // rcx
  __int64 result; // rax
  char v19; // r8

  v10 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v10 != a->sin6_family && (sin6_family || a4) )
  {
    result = 3221225991LL;
    goto LABEL_28;
  }
  if ( v10 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v19 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v19 = a->sin6_flowinfo == 0;
    *a6 = v19;
  }
  else
  {
    Byte = a->sin6_addr.u.Byte;
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v16 = a8;
      *a7 = 1;
      *a8 = 2;
      *a9 = InetFindAndReferenceAf(v15, 2u);
      if ( a->sin6_family != 23 )
        Byte = &a->sin6_flowinfo;
      *a6 = Byte[3] == 0;
      goto LABEL_10;
    }
    if ( !a->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(v14) )
    {
      v16 = a8;
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_9;
    }
    *a6 = 0;
  }
  v16 = a8;
  *a7 = 0;
  *a8 = *(_WORD *)(a2 + 24);
LABEL_9:
  *a9 = a2;
LABEL_10:
  v17 = *a9;
  if ( *a9 )
  {
    if ( a3 || !*v16 )
      return 0LL;
    if ( v17 != a2 )
      InetDereferenceAf(v17);
  }
  result = 3221225488LL;
LABEL_28:
  *a9 = 0LL;
  return result;
}
