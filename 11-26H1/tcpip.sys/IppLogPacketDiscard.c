/*
 * XREFs of IppLogPacketDiscard
 * Callers:
 *     IppCreateClonePacketForRaw
 *     IppCreateLoopbackSplitList
 *     IppDiscardReceivedPackets
 *     IppDiscardSendPackets
 *     IppDispatchSendPacketHelper
 *     IppDropWaitQueue
 *     IppFlushDropQueue
 *     IppFlushWaitQueue
 *     IppForwardMulticastPackets
 *     IppInspectInjectForward
 *     IppIpsDropFailedClientChain
 *     IppIpsL3ForwardNbl
 *     IppLbLogAndDropPackets
 *     IppLogSendDatagramsDiscard
 *     IppPacketizeDatagrams
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppDiscardToPktMonDropReason
 *     McTemplateK0ppq_EtwWriteTransfer
 *     McTemplateK0qqqqqbr4qbr6qqqqbr11qbr13qqp_EtwWriteTransfer
 *     memmove
 *     memset
 *     PktMonClientNblDrop
 *     SOCKADDR_SIZE
 */

void __fastcall IppLogPacketDiscard(
        unsigned __int16 a1,
        int a2,
        unsigned int *a3,
        unsigned int *a4,
        int a5,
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
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // rcx
  char *v21; // rcx
  char *v22; // rcx
  int v23; // eax
  unsigned int v24; // r10d
  unsigned int v25; // r8d
  unsigned int v26; // r11d
  int v27; // [rsp+30h] [rbp-100h]
  int v28; // [rsp+B0h] [rbp-80h]
  int v29; // [rsp+B4h] [rbp-7Ch]
  __int128 v31; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v33; // [rsp+E0h] [rbp-50h]
  sockaddr v34[8]; // [rsp+F0h] [rbp-40h] BYREF
  sockaddr a[8]; // [rsp+170h] [rbp+40h] BYREF

  v13 = a2;
  v14 = a1;
  if ( unk_140236826 < 0 )
  {
    memset(a, 0, sizeof(a));
    memset(v34, 0, sizeof(v34));
    v29 = 0;
    v28 = 0;
    if ( a3 )
    {
      v29 = SOCKADDR_SIZE(v14);
      INETADDR_SETSOCKADDR(v14, a, a3, scopeid_unspecified, 0);
    }
    if ( a4 )
    {
      v28 = SOCKADDR_SIZE(v14);
      INETADDR_SETSOCKADDR(v14, v34, a4, scopeid_unspecified, 0);
    }
    if ( unk_140236826 >= 0 )
    {
      v13 = a2;
      goto LABEL_19;
    }
    if ( a9 )
    {
      v15 = a9[2];
    }
    else
    {
      LOBYTE(v15) = 0;
    }
    v16 = 4;
    if ( v14 != 2 )
    {
      v16 = 6;
    }
    v17 = 16LL;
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
        v17 = 0LL;
        if ( v14 == 2 && a4 )
        {
          v19 = *a4;
LABEL_16:
          if ( a3 )
          {
            v20 = *a3;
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
              v29,
              (__int64)a,
              v28,
              (__int64)v34,
              v15,
              a7,
              a8);
            goto LABEL_19;
          }
LABEL_39:
          v20 = 0LL;
          goto LABEL_18;
        }
LABEL_38:
        v19 = 0LL;
        if ( v14 != 2 )
        {
          goto LABEL_39;
        }
        goto LABEL_16;
      }
    }
    if ( a3 )
    {
      goto LABEL_38;
    }
    goto LABEL_13;
  }
LABEL_19:
  if ( *(_QWORD *)(a8 + 24) && (unk_140236823 & 8) != 0 )
  {
    McTemplateK0ppq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_CLONE_DROPPED, &MICROSOFT_TCPIP_PROVIDER);
  }
  if ( byte_140231D10 && a9 )
  {
    if ( a10 == 3 )
    {
      if ( __CFSHR__(a9[270], 2) )
      {
        v27 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((__int64)(a9 + 256), a8, v25, 0LL, a6 == 1, v26, v27, a11);
      }
    }
    else
    {
      v31 = 0LL;
      LOWORD(v31) = v14;
      v33 = 0LL;
      BYTE8(v33) = v13;
      v32 = 0LL;
      if ( a3 )
      {
        v21 = (char *)&v31 + 8;
        if ( a7 == 1 )
        {
          v21 = (char *)&v32 + 8;
        }
        memmove(v21, a3, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( a4 )
      {
        v22 = (char *)&v32 + 8;
        if ( a7 == 1 )
        {
          v22 = (char *)&v31 + 8;
        }
        memmove(v22, a4, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a9 + 40LL) + 16LL) + 6LL));
      }
      if ( __CFSHR__(a9[270], 2) )
      {
        v23 = IppDiscardToPktMonDropReason(a5);
        PktMonClientNblDrop((__int64)(a9 + 256), a8, a10, (__int64)&v31, a6 == 1, v24, v23, a11);
      }
    }
  }
}
