/*
 * XREFs of IppLogArpDiscard @ 0x140023B70
 * Callers:
 *     Ipv4FlcReceiveNeighborAdvertisement @ 0x140023520 (Ipv4FlcReceiveNeighborAdvertisement.c)
 *     IppIpsDropFailedClientChain @ 0x1400D76FC (IppIpsDropFailedClientChain.c)
 *     IppIpsProviderDropPackets @ 0x1400F1E84 (IppIpsProviderDropPackets.c)
 * Callees:
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x140023CD0 (McTemplateK0qqbr1qqq_EtwWriteTransfer.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     IppArpToPktMonDropReason @ 0x14018F4F8 (IppArpToPktMonDropReason.c)
 */

void __fastcall IppLogArpDiscard(
        char a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7,
        int a8,
        unsigned int a9,
        int a10)
{
  int v11; // eax
  int v12; // r8d
  int v13; // edx
  char v14; // cl
  int v15; // edx
  int v16; // edx

  if ( (a1 & 1) != 0 )
  {
    if ( a9 == 3 )
    {
      if ( (byte_14023682F & 2) != 0 )
      {
        if ( !a4 )
          a3 = 0;
        if ( a2 )
          v13 = *(_DWORD *)(a2 + 8);
        else
          v13 = 0;
        McTemplateK0qqbr1qqq_EtwWriteTransfer(*a5, (unsigned int)&NOISY_ARP_REQUEST_DROP, a3, v13, a3, a4, *a5, *a6, 3);
      }
    }
    else if ( (byte_140236826 & 8) != 0 )
    {
      if ( !a4 )
        a3 = 0;
      if ( a2 )
        v16 = *(_DWORD *)(a2 + 8);
      else
        v16 = 0;
      McTemplateK0qqbr1qqq_EtwWriteTransfer(*a5, (unsigned int)&ARP_REQUEST_DROP, a3, v16, a3, a4, *a5, *a6, a9);
    }
  }
  else if ( (byte_140236826 & 8) != 0 )
  {
    v14 = (a1 & 2) != 0;
    if ( !a4 )
      a3 = 0;
    if ( a2 )
      v15 = *(_DWORD *)(a2 + 8);
    else
      v15 = 0;
    McTemplateK0qqbr1qqq_EtwWriteTransfer(*a5, (unsigned int)&ARP_REPLY_DROP, a3, v15, a3, a4, *a5, v14, a9);
  }
  if ( a2 && byte_140231D10 && (*(_DWORD *)(a2 + 1080) & 2) != 0 )
  {
    v11 = IppArpToPktMonDropReason(a9, a2, (unsigned int)(a8 != 1) + 1);
    PktMonClientNblDrop(a2 + 1024, a7, 7, 0, 1, v12, v11, a10);
  }
}
