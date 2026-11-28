/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1400FA990
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1400B0EC0 (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     LogIcmpSendDrop @ 0x140023D90 (LogIcmpSendDrop.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppSendDirect @ 0x1400FABE8 (IppSendDirect.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1400FB168 (IppFindBestSourceAddressOnInterface.c)
 */

char __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 v4; // rbx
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
  char result; // al
  _QWORD v21[9]; // [rsp+60h] [rbp-48h] BYREF
  unsigned __int8 v22; // [rsp+B0h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_DWORD *)(a4 + 24);
  v9 = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 2LL);
  v21[0] = 0LL;
  v22 = v9;
  if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 28LL) & 0x210) != 0x10 || (v10 = 1, !v9) )
    v10 = 0;
  if ( v6 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v4, a3);
    if ( !BestSourceAddressOnInterface )
      return LogIcmpSendDrop(
               (__int64)&Ipv6Global,
               136,
               0,
               0,
               -1073741275,
               **(_DWORD **)v4,
               0LL,
               a3,
               (_DWORD *)v4,
               0LL,
               0,
               -536854056);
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
    v16 = v13;
  v17 = v14 & 0x5F | (8 * (*(_BYTE *)(v4 + 392) & 0xF0)) & 0xDF | v16;
  if ( v10 )
    v18 = *(_QWORD *)(v4 + 48) + 304LL;
  else
    v18 = v13;
  if ( (int)NetioPhCreateNaPacket(
              *(unsigned __int16 *)(v4 + 130),
              v22,
              **(_QWORD **)(a4 + 16),
              v18,
              (v17 & 0x40) != 0,
              v17 >> 7,
              (v17 & 0x20) != 0,
              0LL,
              v21) < 0 )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v19, L"NA packet (IPNG)");
    result = LogIcmpSendDrop(
               (__int64)&Ipv6Global,
               136,
               0,
               0x23u,
               -1073741670,
               **(_DWORD **)v4,
               **(_QWORD **)(BestSourceAddressOnInterface + 16),
               v15,
               (_DWORD *)v4,
               0LL,
               0,
               -536854056);
  }
  else
  {
    result = IppSendDirect(v4, a1, 0LL, BestSourceAddressOnInterface, v15, 58, 0LL);
    ++dword_1402296D8;
    ++dword_140229900;
  }
  if ( v6 == 2 )
    return IppDereferenceLocalAddress(BestSourceAddressOnInterface);
  return result;
}
