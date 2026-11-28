/*
 * XREFs of WfpAleCheckOutboundDatagramEndpointContextStatus @ 0x1400B8700
 * Callers:
 *     InetFastSendDatagramsOnPathAf @ 0x140055D80 (InetFastSendDatagramsOnPathAf.c)
 *     InetFastSendDatagramsOnPathAf_scrap @ 0x1400B88F0 (InetFastSendDatagramsOnPathAf_scrap.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpAleCheckOutboundDatagramEndpointContextStatus(__int64 a1, __int64 a2, int a3, int a4)
{
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( a4 == 6
    && ((*(_DWORD *)(a1 + 48) & 0x40000000) != 0
     || (*(_DWORD *)(a1 + 280) & 1) != 0
     || !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 416), &v8)
     || *(_DWORD *)(a1 + 408) != v8) )
  {
    return 0;
  }
  if ( a1 == -632 )
    return 1;
  if ( *(_DWORD *)(a1 + 652) != a3 )
    return 0;
  if ( a4 == 17 )
  {
    if ( !*(_QWORD *)(a1 + 656) )
      return (*(_DWORD *)(a1 + 648) & 0x10) != 0;
    return 0;
  }
  return 1;
}
