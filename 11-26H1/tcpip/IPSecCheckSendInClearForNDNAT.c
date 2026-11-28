/*
 * XREFs of IPSecCheckSendInClearForNDNAT @ 0x140279348
 * Callers:
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x140268ABC (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1402785EC (IPSecProcessSendOnEndpointAndSas.c)
 * Callees:
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
 */

__int64 __fastcall IPSecCheckSendInClearForNDNAT(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // r10d
  int v8; // ecx
  int v9; // eax

  v3 = 0;
  if ( a2 && a3 && (*(_DWORD *)(a3 + 200) & 1) == 0 && (unsigned int)IPSecIsSaUDPESP(a1) )
  {
    v8 = *(_DWORD *)(v5 + 504);
    v9 = *(_DWORD *)(v6 + 48) & 0x100000;
    if ( (v8 & 0x400) != 0 )
    {
      if ( !v9 )
        return v3;
    }
    else
    {
      LOBYTE(v3) = v9 == 0;
    }
    if ( (v8 & 0x2000) != 0 && (*(_DWORD *)(v6 + 48) & 0x400000) == 0 )
      return v7;
  }
  return v3;
}
