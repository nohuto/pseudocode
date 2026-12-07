/*
 * XREFs of IppSetSubInterfaceLinkStatusUnderLock
 * Callers:
 *     IpFlcUpdateSubInterface
 *     IppSetDhcpOperationalStatus
 * Callees:
 *     IppDisconnectInterface
 *     IppInterfaceBwPersistParameters
 *     IppInvalidateDestinationCache
 *     IppReconnectSubInterface
 *     IppStartRouterDiscovery
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 */

char __fastcall IppSetSubInterfaceLinkStatusUnderLock(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // ebp
  int v6; // eax
  bool v7; // si
  char v8; // bp
  char v9; // cl
  __int64 v11; // rcx
  __int64 v12; // r8
  bool v13; // zf
  int v14; // ecx

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a2;
  if ( (*(_BYTE *)(v3 + 392) & 1) == 0 )
  {
    v6 = *(_DWORD *)(a1 + 96);
    v7 = 0;
    if ( (_DWORD)a2 == 1 )
    {
      v8 = 0;
      if ( v6 != 1 )
      {
        v7 = *(_BYTE *)(a1 + 112) == 0;
        v13 = *(_DWORD *)(*(_QWORD *)(v3 + 48) + 16LL) == 0;
        *(_DWORD *)(a1 + 96) = 1;
        v14 = *(_DWORD *)(v3 + 40);
        v8 = v13;
        *(_DWORD *)(v3 + 40) = v14 + 1;
        if ( !v14
          && dword_14022C424
          && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0)
          && (unk_140236823 & 0x40) != 0 )
        {
          McTemplateK0qsq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEDIA_CONNECT_V1,
            a3,
            *(_DWORD *)(v3 + 8),
            *(const char **)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
            **(_DWORD **)v3);
        }
        IppInvalidateDestinationCache(*(_QWORD *)v3, a2, a3);
        *(_OWORD *)(v3 + 944) = 0LL;
        *(_OWORD *)(v3 + 960) = 0LL;
        *(_OWORD *)(v3 + 976) = 0LL;
      }
      if ( !*(_BYTE *)(a1 + 112) )
      {
        IppReconnectSubInterface(a1, v8);
        if ( (unk_14023682B & 8) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v3 + 8),
            **(_DWORD **)v3,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL),
            *(_DWORD *)(v3 + 404),
            -1);
        }
        *(_BYTE *)(v3 + 395) &= ~0x80u;
        *(_DWORD *)(v3 + 404) = -1;
      }
      *(_BYTE *)(a1 + 112) = 0;
      v9 = *(_BYTE *)(v3 + 396);
      *(_BYTE *)(v3 + 396) = v9 & 0xFB;
      if ( (v9 & 8) != 0 && (*(_BYTE *)(v3 + 393) & 8) != 0 && (*(_BYTE *)(v3 + 392) & 2) == 0 )
      {
        *(_BYTE *)(v3 + 396) = v9 & 0xF3;
        IppStartRouterDiscovery(v3);
        return 1;
      }
      return v7;
    }
    if ( v6 == 1 )
    {
      if ( (_DWORD)a2 != 5 )
      {
LABEL_9:
        *(_DWORD *)(a1 + 96) = v4;
        v11 = *(_QWORD *)v3;
        --*(_DWORD *)(v3 + 40);
        *(_BYTE *)(v3 + 393) &= ~4u;
        IppInvalidateDestinationCache(v11, a2, a3);
        if ( !*(_DWORD *)(v3 + 40) )
        {
          if ( dword_14022C424
            && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0)
            && (unk_140236823 & 0x40) != 0 )
          {
            McTemplateK0qsq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEDIA_DISCONNECT_V1,
              v12,
              *(_DWORD *)(v3 + 8),
              *(const char **)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 8LL),
              **(_DWORD **)v3);
          }
          IppDisconnectInterface(v3);
          IppInterfaceBwPersistParameters(v3);
          v7 = (*(_BYTE *)(v3 + 396) & 0x10) != 0;
        }
        *(_BYTE *)(a1 + 112) = 0;
        *(_BYTE *)(v3 + 396) &= ~4u;
        return v7;
      }
      if ( (_DWORD)a3 == 4 )
      {
        *(_BYTE *)(a1 + 112) = 1;
      }
      else
      {
        LOBYTE(a3) = a3 & 0xB;
        if ( (_BYTE)a3 != 8
          || !(unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
          || (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 28LL) & 0x1000) == 0 )
        {
          goto LABEL_9;
        }
        *(_BYTE *)(a1 + 112) = 1;
        *(_BYTE *)(v3 + 396) |= 4u;
      }
    }
    return v7;
  }
  return 0;
}
