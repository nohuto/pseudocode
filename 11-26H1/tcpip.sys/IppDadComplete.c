/*
 * XREFs of IppDadComplete
 * Callers:
 *     IppAddressSetTimeout
 *     IppProcessDadCompletion
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppRemoveLocalAddressUnderLock
 *     IppScheduleActiveReferenceProcessing
 *     IppStopLinkLocalAddressConfiguration
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rdi
  __int64 v7; // rsi
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  char v14; // al
  int v16; // [rsp+28h] [rbp-90h]
  sockaddr a[2]; // [rsp+70h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)v3;
  memset(a, 0, 28);
  IppScheduleActiveReferenceProcessing(v3, a1, 1, 12, 1);
  if ( (unk_140236824 & 8) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &IP_DAD_SUCCESSFUL_V1,
          v8,
          *(_DWORD *)(v3 + 8),
          *(const char **)(*(_QWORD *)(v7 + 40) + 8LL),
          v16,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *(_DWORD *)v7);
      }
    }
    else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &IP_DAD_SUCCESSFUL_V1,
        *(_QWORD *)(v7 + 40),
        *(_DWORD *)(v3 + 8),
        *(const char **)(*(_QWORD *)(v7 + 40) + 8LL),
        v16,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *(_DWORD *)v7);
    }
  }
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v9, 4, a3);
    v10 = *(_QWORD *)(a1 + 8);
    v11 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 28LL),
      a,
      *(const void **)v11,
      *(SCOPE_ID *)(v11 + 8),
      0);
    v14 = *(_BYTE *)(v3 + 394);
    ++*(_DWORD *)(v3 + 584);
    if ( (v14 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0) < 0 )
    {
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    }
    IppInvalidateDestinationCache(v7, v12, v13);
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 528) == 1 )
  {
    IppStopLinkLocalAddressConfiguration(v3);
  }
  IppNotifyAddressChange(a1, 0, 2);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
