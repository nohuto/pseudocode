/*
 * XREFs of Fl48pSendArpPacket @ 0x1400D3BAC
 * Callers:
 *     Fl48SendNeighborAdvertisement @ 0x1400D3B50 (Fl48SendNeighborAdvertisement.c)
 *     Fl48SendNeighborSolicitation @ 0x1400D3B80 (Fl48SendNeighborSolicitation.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

int __fastcall Fl48pSendArpPacket(__int64 a1, __int64 a2, __int64 a3, const DL_EUI48 *a4, unsigned __int16 a5)
{
  __int64 v5; // rax
  int v8; // r9d
  __int64 v9; // r8
  char v10; // si
  const DL_EUI48 *v11; // rax
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 72);
  v14 = 0LL;
  v13[0] = 0LL;
  v13[3] = 0LL;
  v8 = *(_DWORD *)(v5 + 312);
  if ( v8 )
  {
    if ( byte_140236826 < 0 )
      LODWORD(v5) = McTemplateK0qqqqqq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_FRAMING_PACKET_DROPS,
                      a3,
                      0,
                      *(_WORD *)(*(_QWORD *)(v5 + 32) + 92LL),
                      *(_DWORD *)(a1 + 96),
                      1,
                      12,
                      v8);
  }
  else
  {
    LODWORD(v5) = NetioPhCreateArpPacket(
                    a5,
                    *(unsigned __int8 *)(v5 + 1160),
                    *(unsigned __int8 *)(v5 + 1162),
                    v5 + 1464,
                    a2,
                    a3,
                    a4,
                    0,
                    &v14);
    v10 = v5;
    if ( (int)v5 < 0 )
    {
      if ( (_DWORD)v5 == -1073741670 && byte_140236823 < 0 )
        LODWORD(v5) = McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v9,
                        L"ARP packet (FLNG)");
      if ( byte_140236826 < 0 )
        LODWORD(v5) = McTemplateK0qqqqqq_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_FRAMING_PACKET_DROPS,
                        v9,
                        0,
                        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
                        *(_DWORD *)(a1 + 96),
                        1,
                        7,
                        v10);
    }
    else
    {
      v13[1] = v14;
      v11 = &eui48_broadcast;
      if ( a4 )
        v11 = a4;
      v13[2] = v11;
      LODWORD(v5) = FlpSendPacketsHelper(a1, 0, 0x806u, v13);
    }
  }
  return v5;
}
