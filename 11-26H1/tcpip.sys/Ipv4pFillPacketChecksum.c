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

__int16 __fastcall Ipv4pFillPacketChecksum(_NET_BUFFER *a1)
{
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v4; // rbx
  unsigned __int8 v5; // si
  MDL *v6; // rcx
  char *v7; // rax
  __int16 result; // ax

  CurrentMdl = a1->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v4 = &MappedSystemVa[a1->CurrentMdlOffset];
  v5 = 4 * (*v4 & 0xF);
  if ( v5 > 0x14u )
  {
    v6 = a1->CurrentMdl;
    if ( (v6->MdlFlags & 5) != 0 )
    {
      v7 = (char *)v6->MappedSystemVa;
    }
    else
    {
      v7 = (char *)MmMapLockedPagesSpecifyCache(v6, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v4 = &v7[a1->CurrentMdlOffset];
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
