/*
 * XREFs of IppLogPacketDiscard @ 0x1400D8824
 * Callers:
 *     IppFlushDropQueue @ 0x14001B4DC (IppFlushDropQueue.c)
 *     IppFlushWaitQueue @ 0x14004CF88 (IppFlushWaitQueue.c)
 *     IppDropWaitQueue @ 0x14004D980 (IppDropWaitQueue.c)
 *     IppDiscardReceivedPackets @ 0x140068BA0 (IppDiscardReceivedPackets.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppCreateLoopbackSplitList @ 0x1400696F0 (IppCreateLoopbackSplitList.c)
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppIpsL3ForwardNbl @ 0x14006FAE0 (IppIpsL3ForwardNbl.c)
 *     IppLbLogAndDropPackets @ 0x140076160 (IppLbLogAndDropPackets.c)
 *     IppIpsDropFailedClientChain @ 0x1400D76FC (IppIpsDropFailedClientChain.c)
 *     IppInspectInjectForward @ 0x1400D7D10 (IppInspectInjectForward.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 *     IppLogSendDatagramsDiscard @ 0x1400D8718 (IppLogSendDatagramsDiscard.c)
 *     IppDiscardSendPackets @ 0x14011DA60 (IppDiscardSendPackets.c)
 *     Ipv4pFragmentPacketHelper @ 0x140148A90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pValidateNetBuffer @ 0x14014A420 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     PktMonClientNblDrop @ 0x1400D34D8 (PktMonClientNblDrop.c)
 *     McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer @ 0x1400D8BEC (McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1400D9118 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     IppDiscardToPktMonDropReason @ 0x14018F678 (IppDiscardToPktMonDropReason.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppLogPacketDiscard(
        unsigned __int16 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 a8,
        _DWORD *a9,
        unsigned int a10,
        int a11)
{
  char v13; // bl
  int v14; // esi
  int v15; // r10d
  char v16; // r11
  int v17; // r8d
  int v18; // r9d
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r9
  char *v22; // rcx
  char *v23; // rcx
  int v24; // eax
  unsigned int v25; // r10d
  unsigned int v26; // r8d
  unsigned int v27; // r11d
  int v28; // [rsp+30h] [rbp-100h]
  int v29; // [rsp+B0h] [rbp-80h]
  int v30; // [rsp+B4h] [rbp-7Ch]
  __int128 v32; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v33; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v34; // [rsp+E0h] [rbp-50h]
  _BYTE v35[128]; // [rsp+F0h] [rbp-40h] BYREF
  _BYTE v36[128]; // [rsp+170h] [rbp+40h] BYREF

  v13 = a2;
  v14 = a1;
  if ( byte_140236826 < 0 )
  {
    memset(v36, 0, sizeof(v36));
    memset(v35, 0, sizeof(v35));
    v30 = 0;
    v29 = 0;
    if ( a3 )
    {
      v30 = SOCKADDR_SIZE(v14);
      INETADDR_SETSOCKADDR(v14, (__int64)v36, a3, scopeid_unspecified.Value, 0);
    }
    if ( a4 )
    {
      v29 = SOCKADDR_SIZE(v14);
      INETADDR_SETSOCKADDR(v14, (__int64)v35, a4, scopeid_unspecified.Value, 0);
    }
    if ( byte_140236826 >= 0 )
    {
      v13 = a2;
      goto LABEL_19;
    }
    if ( a9 )
      v15 = a9[2];
    else
      LOBYTE(v15) = 0;
    v16 = 4;
    if ( v14 != 2 )
      v16 = 6;
    v17 = 16;
    if ( v14 == 23 && a4 )
    {
      v18 = 16;
    }
    else
    {
      v18 = 0;
      if ( v14 != 23 )
      {
LABEL_13:
        v17 = 0;
        if ( v14 == 2 && a4 )
        {
          v19 = *(_DWORD *)a4;
LABEL_16:
          if ( a3 )
          {
            v20 = *(_DWORD *)a3;
LABEL_18:
            v13 = a2;
            McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer(
              v20,
              v19,
              v17,
              a2,
              v14,
              v20,
              v19,
              v17,
              (__int64)a3,
              v18,
              (__int64)a4,
              a5,
              a6,
              v16,
              v30,
              (__int64)v36,
              v29,
              (__int64)v35,
              v15,
              a7,
              a8);
            goto LABEL_19;
          }
LABEL_39:
          v20 = 0;
          goto LABEL_18;
        }
LABEL_38:
        v19 = 0;
        if ( v14 != 2 )
          goto LABEL_39;
        goto LABEL_16;
      }
    }
    if ( a3 )
      goto LABEL_38;
    goto LABEL_13;
  }
LABEL_19:
  v21 = *(_QWORD *)(a8 + 24);
  if ( v21 && (byte_140236823 & 8) != 0 )
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_CLONE_DROPPED,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v21,
      a8,
      v14);
  if ( byte_140231D10 && a9 )
  {
    if ( a10 == 3 )
    {
      if ( __CFSHR__(a9[270], 2) )
      {
        v28 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((__int64)(a9 + 256), a8, v26, 0LL, a6 == 1, v27, v28, a11);
      }
    }
    else
    {
      v32 = 0LL;
      LOWORD(v32) = v14;
      v34 = 0LL;
      BYTE8(v34) = v13;
      v33 = 0LL;
      if ( a3 )
      {
        v22 = (char *)&v32 + 8;
        if ( a7 == 1 )
          v22 = (char *)&v33 + 8;
        memmove(v22, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( a4 )
      {
        v23 = (char *)&v33 + 8;
        if ( a7 == 1 )
          v23 = (char *)&v32 + 8;
        memmove(v23, a4, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( __CFSHR__(a9[270], 2) )
      {
        v24 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((__int64)(a9 + 256), a8, a10, (__int64)&v32, a6 == 1, v25, v24, a11);
      }
    }
  }
}
