/*
 * XREFs of IPSecGetKeyModuleBlobOnConnection @ 0x14027DD58
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027D134 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetKeyModuleBlobOnConnection(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax

  v1 = a1;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 52);
    a1 = 0LL;
    if ( (v2 & 1) == 0 && (*(_DWORD *)(v1 + 48) & 0x10000) != 0 )
      return *(_QWORD *)(*(_QWORD *)(v1 + 256) + 64LL);
  }
  return a1;
}
