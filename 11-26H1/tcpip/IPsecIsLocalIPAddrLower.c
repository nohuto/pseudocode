/*
 * XREFs of IPsecIsLocalIPAddrLower @ 0x14026C120
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecIsLocalIPAddrLower(__int64 a1)
{
  __int128 v1; // xmm0
  unsigned int v2; // edx
  unsigned int v3; // r8d
  int v4; // eax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  int v8; // [rsp+20h] [rbp-40h]
  _DWORD Buf2[2]; // [rsp+24h] [rbp-3Ch] BYREF
  _OWORD Buf1[3]; // [rsp+2Ch] [rbp-34h] BYREF
  int v11; // [rsp+5Ch] [rbp-4h]

  v1 = *(_OWORD *)(a1 + 1076);
  v2 = *(_DWORD *)(a1 + 1068);
  v3 = *(_DWORD *)(a1 + 1072);
  v4 = *(_DWORD *)(a1 + 1124);
  v8 = *(_DWORD *)(a1 + 1064);
  Buf2[0] = v2;
  Buf2[1] = v3;
  v11 = v4;
  v5 = *(_OWORD *)(a1 + 1092);
  Buf1[0] = v1;
  v6 = *(_OWORD *)(a1 + 1108);
  Buf1[1] = v5;
  Buf1[2] = v6;
  if ( v8 == 4 )
    return v3 < v2;
  else
    return memcmp((char *)Buf1 + 8, Buf2, 0x10uLL) < 0;
}
