/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1400B3160
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1400B4690 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6UnicastAddressScope(__int128 *a1)
{
  __int128 v1; // xmm0
  __int128 v3; // [rsp+0h] [rbp-18h] BYREF

  v3 = 0LL;
  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v1 = *a1;
    a1 = &v3;
    v3 = v1;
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
  if ( *(_BYTE *)a1 == 0xFE && (HIBYTE(*(_WORD *)a1) & 0xC0) == 0xC0 )
    return 5LL;
  return 14LL;
}
