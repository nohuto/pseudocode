/*
 * XREFs of IPSecCheckSendInClearForNDNAT @ 0x1C01F51C4
 * Callers:
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C01F6A78 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01FC038 (IPsecTunnelIsInnerPktIPsecRelated.c)
 * Callees:
 *     IPSecIsSaUDPESP @ 0x1C01FE6F4 (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IPSecCheckSendInClearForNDNAT(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r11d
  unsigned int v7; // eax
  int v8; // edx
  int v9; // ecx

  v3 = 0;
  if ( a2 && a3 && (*(_DWORD *)(a3 + 168) & 1) == 0 && (unsigned int)IPSecIsSaUDPESP(a1) )
  {
    v7 = *(_DWORD *)(v4 + 32);
    v8 = *(_DWORD *)(v5 + 464);
    v9 = v6 & (v7 >> 20);
    if ( (v8 & 0x400) != 0 )
    {
      if ( v9 && (v8 & 0x2000) != 0 && (v7 & 0x400000) == 0 )
        return v6;
    }
    else
    {
      if ( !v9 )
        v3 = v6;
      if ( (v8 & 0x2000) != 0 && (v7 & 0x400000) == 0 )
        return v6;
    }
  }
  return v3;
}
