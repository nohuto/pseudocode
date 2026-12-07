/*
 * XREFs of Fl48pSendArpPacket
 * Callers:
 *     Fl48SendNeighborAdvertisement
 *     Fl48SendNeighborSolicitation
 * Callees:
 *     FlpSendPacketsHelper
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Fl48pSendArpPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v5; // rax
  int v8; // r9d
  int ArpPacket; // esi
  __int64 v10; // r8
  const DL_EUI48 *v11; // rax
  __int64 v12; // [rsp+38h] [rbp-40h]
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 72);
  v14 = 0LL;
  v13[0] = 0LL;
  v13[3] = 0LL;
  v8 = *(_DWORD *)(v5 + 312);
  if ( v8 )
  {
    if ( unk_140236826 < 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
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
  }
  else
  {
    LOBYTE(v12) = 0;
    ArpPacket = NetioPhCreateArpPacket(
                  a5,
                  *(unsigned __int8 *)(v5 + 1160),
                  *(unsigned __int8 *)(v5 + 1162),
                  v5 + 1464,
                  a2,
                  a3,
                  a4,
                  v12,
                  (__int64)&v14);
    if ( ArpPacket < 0 )
    {
      if ( ArpPacket == -1073741670 && unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"ARP packet (FLNG)");
      }
      if ( unk_140236826 < 0 )
      {
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_PACKET_DROPS,
          v10,
          0,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 92LL),
          *(_DWORD *)(a1 + 96),
          1,
          7,
          ArpPacket);
      }
    }
    else
    {
      v13[1] = v14;
      v11 = &eui48_broadcast;
      if ( a4 )
      {
        v11 = (const DL_EUI48 *)a4;
      }
      v13[2] = v11;
      FlpSendPacketsHelper(a1, 0, 2054LL, v13);
    }
  }
}
