/*
 * XREFs of IppLogArpDiscard
 * Callers:
 *     IppIpsDropFailedClientChain
 *     IppIpsProviderDropPackets
 *     Ipv4FlcReceiveNeighborAdvertisement
 * Callees:
 *     IppArpToPktMonDropReason
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer
 *     PktMonClientNblDrop
 */

void __fastcall IppLogArpDiscard(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  int v11; // eax
  unsigned int v12; // r8d
  int v13; // edx
  _BOOL8 v14; // rcx
  int v15; // edx
  int v16; // edx

  if ( (a1 & 1) != 0 )
  {
    if ( a9 == 3 )
    {
      if ( (unk_14023682F & 2) != 0 )
      {
        if ( !a4 )
        {
          a3 = 0LL;
        }
        if ( a2 )
        {
          v13 = *(_DWORD *)(a2 + 8);
        }
        else
        {
          v13 = 0;
        }
        McTemplateK0qqbr1qqq_EtwWriteTransfer((unsigned int)*a5, &NOISY_ARP_REQUEST_DROP, a3, v13, a3, a4, *a5, *a6, 3);
      }
    }
    else if ( (unk_140236826 & 8) != 0 )
    {
      if ( !a4 )
      {
        a3 = 0LL;
      }
      if ( a2 )
      {
        v16 = *(_DWORD *)(a2 + 8);
      }
      else
      {
        v16 = 0;
      }
      McTemplateK0qqbr1qqq_EtwWriteTransfer((unsigned int)*a5, &ARP_REQUEST_DROP, a3, v16, a3, a4, *a5, *a6, a9);
    }
  }
  else if ( (unk_140236826 & 8) != 0 )
  {
    v14 = (a1 & 2) != 0;
    if ( !a4 )
    {
      a3 = 0LL;
    }
    if ( a2 )
    {
      v15 = *(_DWORD *)(a2 + 8);
    }
    else
    {
      v15 = 0;
    }
    McTemplateK0qqbr1qqq_EtwWriteTransfer((unsigned int)*a5, &ARP_REPLY_DROP, a3, v15, a3, a4, *a5, v14, a9);
  }
  if ( a2 && byte_140231D10 && (*(_DWORD *)(a2 + 1080) & 2) != 0 )
  {
    v11 = IppArpToPktMonDropReason(a9);
    PktMonClientNblDrop(a2 + 1024, a7, 7u, 0LL, 1, v12, v11, a10);
  }
}
