/*
 * XREFs of IppStrongPendPacket @ 0x14018FAE8
 * Callers:
 *     IpGetSessionInformationPend @ 0x14018CC7C (IpGetSessionInformationPend.c)
 * Callees:
 *     IppPendPacket @ 0x1400698E0 (IppPendPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCopyNetBufferListInfo @ 0x1400D956C (IppCopyNetBufferListInfo.c)
 */

_OWORD *__fastcall IppStrongPendPacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  _OWORD *v6; // rdi

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceVacantNetBufferList(v1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v3 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong pend packet (IPNG)");
    return 0LL;
  }
  v6 = IppPendPacket(a1);
  if ( !v6 )
  {
    NetioDereferenceNetBufferList(v3, 0LL);
    return 0LL;
  }
  IppCopyNetBufferListInfo(v3, v1);
  *((_QWORD *)v6 + 1) = v3;
  NetioDereferenceNetBufferList(v1, 0LL);
  return v6;
}
