/*
 * XREFs of Ipv6pSendNeighborAdvertisement
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout
 *     Ipv6pHandleNeighborSolicitation
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED
 *     IppDereferenceLocalAddress
 *     IppFindBestSourceAddressOnInterface
 *     IppSendDirect
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Ipv6pSendNeighborAdvertisement(_LIST_ENTRY *a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 Blink; // rbx
  int v6; // r14d
  unsigned __int8 v9; // cl
  char v10; // si
  __int64 BestSourceAddressOnInterface; // rdi
  BOOLEAN v12; // al
  __int64 v13; // r8
  char v14; // cl
  IN6_ADDR *v15; // r12
  char v16; // r9
  unsigned __int8 v17; // r9
  __int64 v18; // r11
  __int64 v19; // r8
  __int64 v20; // [rsp+20h] [rbp-88h]
  __int64 v21; // [rsp+28h] [rbp-80h]
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+30h] [rbp-78h]
  _QWORD v24[9]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int8 v25; // [rsp+B0h] [rbp+8h]

  Blink = (__int64)a1->Blink;
  v6 = *(_DWORD *)(a4 + 24);
  v9 = *(_BYTE *)(*(_QWORD *)(Blink + 48) + 2LL);
  v24[0] = 0LL;
  v25 = v9;
  if ( (*(_DWORD *)(*(_QWORD *)(Blink + 48) + 28LL) & 0x210) != 0x10 || (v10 = 1, !v9) )
  {
    v10 = 0;
  }
  if ( v6 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(Blink, a3->u.Byte, 0LL, 0);
    if ( !BestSourceAddressOnInterface )
    {
      LogIcmpSendDrop(
        (__int64)&Ipv6Global,
        136,
        0,
        0,
        37,
        **(_DWORD **)Blink,
        0LL,
        a3,
        (_DWORD *)Blink,
        0LL,
        0,
        -536854056);
      return;
    }
  }
  v12 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v14 = 0;
  v15 = (IN6_ADDR *)&in6addr_allnodesonlink;
  if ( !v12 )
  {
    v14 = 64;
    v15 = a3;
  }
  if ( v6 == 2 || (v16 = 32, !v10) )
  {
    v16 = v13;
  }
  v17 = v14 & 0x5F | (8 * (*(_BYTE *)(Blink + 392) & 0xF0)) & 0xDF | v16;
  if ( v10 )
  {
    v18 = *(_QWORD *)(Blink + 48) + 304LL;
  }
  else
  {
    v18 = v13;
  }
  LOBYTE(v23) = (v17 & 0x20) != 0;
  LOBYTE(v21) = v17 >> 7;
  LOBYTE(v20) = (v17 & 0x40) != 0;
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(Blink + 130),
              v25,
              **(_QWORD **)(a4 + 16),
              v18,
              v20,
              v21,
              v23,
              0LL,
              (__int64)v24) < 0 )
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, L"NA packet (IPNG)");
    }
    LogIcmpSendDrop(
      (__int64)&Ipv6Global,
      136,
      0,
      35,
      154,
      **(_DWORD **)Blink,
      **(_QWORD **)(BestSourceAddressOnInterface + 16),
      v15,
      (_DWORD *)Blink,
      0LL,
      0,
      -536854056);
  }
  else
  {
    LODWORD(v22) = 58;
    IppSendDirect(Blink, a1, 0LL, BestSourceAddressOnInterface, v15, v22, 0LL);
    ++dword_1402296D8;
    ++dword_140229900;
  }
  if ( v6 == 2 )
  {
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
  }
}
