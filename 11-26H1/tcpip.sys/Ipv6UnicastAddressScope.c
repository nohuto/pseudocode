/*
 * XREFs of Ipv6UnicastAddressScope
 * Callers:
 *     FlpEdgeTraversalCalloutClassify
 * Callees:
 *     <none>
 */

SCOPE_LEVEL Ipv6UnicastAddressScope(const UCHAR *Address)
{
  __int128 v1; // xmm0
  __int128 v3; // [rsp+0h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( ((unsigned __int8)Address & 1) != 0 )
  {
    v1 = *(_OWORD *)Address;
    Address = (const UCHAR *)&v3;
    v3 = v1;
  }
  if ( *Address == 0xFE && (Address[1] & 0xC0) == 0x80
    || !*(_WORD *)Address
    && !*((_WORD *)Address + 1)
    && !*((_WORD *)Address + 2)
    && !*((_WORD *)Address + 3)
    && !*((_WORD *)Address + 4)
    && !*((_WORD *)Address + 5)
    && !*((_WORD *)Address + 6)
    && *((_WORD *)Address + 7) == 256 )
  {
    return 2;
  }
  if ( *Address == 0xFE && (HIBYTE(*(_WORD *)Address) & 0xC0) == 0xC0 )
  {
    return 5;
  }
  return 14;
}
