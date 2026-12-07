/*
 * XREFs of Ipv4pFillPacketChecksum
 * Callers:
 *     IpIpsProviderComputeIpv4Checksum
 *     IppInspectFillIpv4PacketChecksum
 *     IppPacketizeDatagramsForHeaderBuild
 *     IppTranslateTransmitToReceiveNbl
 *     Ipv4pReassembleDatagram
 * Callees:
 *     tcpxsum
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
  {
    v3 = *(char **)(v2 + 24);
  }
  else
  {
    v3 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v4 = &v3[*(unsigned int *)(a1 + 16)];
  v5 = 4 * (*v4 & 0xF);
  if ( v5 > 0x14u )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
    {
      v7 = *(char **)(v6 + 24);
    }
    else
    {
      v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v4 = &v7[*(unsigned int *)(a1 + 16)];
  }
  *((_WORD *)v4 + 5) = 0;
  result = tcpxsum(0, v4, v5);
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
