/*
 * XREFs of Ipv4pFillPacketChecksum @ 0x1400DB6D0
 * Callers:
 *     IppTranslateTransmitToReceiveNbl @ 0x14006CDF0 (IppTranslateTransmitToReceiveNbl.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1400DB1C0 (IppInspectFillIpv4PacketChecksum.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1400DB1E0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     IpIpsProviderComputeIpv4Checksum @ 0x1401929A0 (IpIpsProviderComputeIpv4Checksum.c)
 * Callees:
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 */

__int16 __fastcall Ipv4pFillPacketChecksum(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  char *v4; // rbx
  unsigned __int8 v5; // si
  __int64 v6; // rcx
  char *v7; // rax
  __int16 result; // ax

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(char **)(v2 + 24);
  else
    v3 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  v4 = &v3[*(unsigned int *)(a1 + 16)];
  v5 = 4 * (*v4 & 0xF);
  if ( v5 > 0x14u )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v7 = *(char **)(v6 + 24);
    else
      v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    v4 = &v7[*(unsigned int *)(a1 + 16)];
  }
  *((_WORD *)v4 + 5) = 0;
  result = tcpxsum(0LL, v4, v5);
  if ( result == -1 )
  {
    *((_WORD *)v4 + 5) = -1;
  }
  else
  {
    result = ~result;
    *((_WORD *)v4 + 5) = result;
  }
  return result;
}
