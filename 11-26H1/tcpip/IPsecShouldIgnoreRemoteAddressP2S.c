/*
 * XREFs of IPsecShouldIgnoreRemoteAddressP2S @ 0x14019CAB4
 * Callers:
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1402802B4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     IPsecIsPointToSiteTunnelPolicy @ 0x14019CA5C (IPsecIsPointToSiteTunnelPolicy.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IPsecShouldIgnoreRemoteAddressP2S(__int64 a1)
{
  __int64 v1; // rax
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  unsigned int v5; // ebx
  __int128 Buf2; // [rsp+20h] [rbp-68h] BYREF
  __int128 v8; // [rsp+30h] [rbp-58h]
  _OWORD Buf1[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v10; // [rsp+60h] [rbp-28h]
  __int64 v11; // [rsp+70h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 72);
  Buf2 = 0LL;
  v2 = *(_OWORD *)(v1 + 32);
  v8 = *(_OWORD *)(v1 + 16);
  v3 = *(_OWORD *)(v1 + 48);
  Buf1[0] = v2;
  v4 = *(_OWORD *)(v1 + 64);
  Buf1[1] = v3;
  v11 = *(_QWORD *)(v1 + 80);
  v10 = v4;
  if ( !IPsecIsPointToSiteTunnelPolicy(a1) || DWORD2(v10) )
    return 0;
  v5 = 1;
  if ( ((_DWORD)v8 || DWORD1(Buf1[0])) && ((_DWORD)v8 != 1 || memcmp((char *)Buf1 + 4, &Buf2, 0x10uLL)) )
    return 0;
  return v5;
}
