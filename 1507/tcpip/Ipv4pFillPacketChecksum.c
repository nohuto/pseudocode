/*
 * XREFs of Ipv4pFillPacketChecksum @ 0x1C0176258
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C01586B4 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IpIpsProviderComputeIpv4Checksum @ 0x1C01660D0 (IpIpsProviderComputeIpv4Checksum.c)
 *     IppInspectFillIpv4PacketChecksum @ 0x1C0176250 (IppInspectFillIpv4PacketChecksum.c)
 * Callees:
 *     tcpxsum @ 0x1C00B3F60 (tcpxsum.c)
 */

__int64 __fastcall Ipv4pFillPacketChecksum(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  char *v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // rcx
  char *v7; // rax
  int v8; // edx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v3 = *(char **)(v2 + 24);
  else
    v3 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v2, 0, MmCached, 0LL, 0, 0x40000000u);
  v4 = &v3[*(unsigned int *)(a1 + 16)];
  v5 = (unsigned __int8)(4 * (*v4 & 0xF));
  if ( v5 > 0x14 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v7 = *(char **)(v6 + 24);
    else
      v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    v4 = &v7[*(unsigned int *)(a1 + 16)];
  }
  *((_WORD *)v4 + 5) = 0;
  v8 = (unsigned __int16)tcpxsum(0, v4, v5);
  result = 0LL;
  if ( v8 != 0xFFFF )
    LOWORD(v8) = ~(_WORD)v8;
  *((_WORD *)v4 + 5) = v8;
  return result;
}
