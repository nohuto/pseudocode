/*
 * XREFs of IpNlpChecksumDatagram @ 0x14003CC60
 * Callers:
 *     UdpSetDestinationEndpoint @ 0x14003C480 (UdpSetDestinationEndpoint.c)
 *     InetChecksumPseudoHeaderAf @ 0x14003CC00 (InetChecksumPseudoHeaderAf.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // edi
  __int64 v3; // rbx
  unsigned __int32 v4; // ecx
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // r10
  int v8; // r9d

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 40);
  v3 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v4 = _byteswap_ulong(v2);
    v5 = v1 + HIWORD(v4) + (unsigned __int16)v4;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( !v7 || (v8 = *(_DWORD *)(a1 + 32), v8 == 1) )
      v5 = 0LL;
    else
      v5 = (unsigned int)NetioPhComputePseudoHeaderChecksum(
                           v7,
                           *(_QWORD *)(a1 + 24),
                           *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)a1 + 16LL) + 6LL),
                           v2,
                           v8);
  }
  if ( v3 )
    LOWORD(result) = NetioPhChecksumIpDatagramWithInitialChecksum(v3, v2, v5);
  else
    LOWORD(result) = v5 + WORD1(v5) + ((unsigned int)((unsigned __int16)v5 + WORD1(v5)) >> 16);
  return (unsigned __int16)result;
}
