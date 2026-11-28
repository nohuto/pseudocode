/*
 * XREFs of IppDadComplete @ 0x140097414
 * Callers:
 *     IppAddressSetTimeout @ 0x14001CE50 (IppAddressSetTimeout.c)
 *     IppProcessDadCompletion @ 0x14011E0D4 (IppProcessDadCompletion.c)
 * Callees:
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14002169C (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     INETADDR_SETSOCKADDR @ 0x140038960 (INETADDR_SETSOCKADDR.c)
 *     IppHandleAddressLifetimeTimeout @ 0x140097130 (IppHandleAddressLifetimeTimeout.c)
 *     IppScheduleActiveReferenceProcessing @ 0x140097974 (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400995E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x14010D220 (IppTraceDadStateChangeEvent.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x140125248 (IppStopLinkLocalAddressConfiguration.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall IppDadComplete(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v5; // r14d
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // r8d
  char v14; // al
  __int64 v15; // [rsp+28h] [rbp-90h]
  _BYTE v16[32]; // [rsp+70h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v5 = a3;
  v7 = *(_QWORD *)v3;
  LOBYTE(a3) = 1;
  memset(v16, 0, 28);
  IppScheduleActiveReferenceProcessing(v3, a1, a3, 12, 1);
  if ( (byte_140236824 & 8) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v3 + 40LL) == &Ipv4Global )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
        McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&IP_DAD_SUCCESSFUL_V1,
          v8,
          *(_DWORD *)(v3 + 8),
          *(const char **)(*(_QWORD *)(v7 + 40) + 8LL),
          v15,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4,
          *(_DWORD *)v7);
    }
    else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 396) & 2) != 0) )
    {
      McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_DAD_SUCCESSFUL_V1,
        *(_QWORD *)(v7 + 40),
        *(_DWORD *)(v3 + 8),
        *(const char **)(*(_QWORD *)(v7 + 40) + 8LL),
        v15,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6,
        *(_DWORD *)v7);
    }
  }
  v9 = *(unsigned int *)(a1 + 104);
  if ( (int)v9 < 3 )
  {
    IppTraceDadStateChangeEvent(a1, v9, 4LL, v5);
    v10 = *(_QWORD *)(a1 + 8);
    v11 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 104) = 4;
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 28LL),
      (__int64)v16,
      *(__int128 **)v11,
      *(_DWORD *)(v11 + 8),
      0);
    v14 = *(_BYTE *)(v3 + 394);
    ++*(_DWORD *)(v3 + 584);
    if ( (v14 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0LL);
      return;
    }
    IppInvalidateDestinationCache(v7, v12, v13);
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *(_DWORD *)(v3 + 528) == 1 )
    IppStopLinkLocalAddressConfiguration(v3);
  IppNotifyAddressChange(a1, 0LL, 2LL);
  IppHandleAddressLifetimeTimeout(a1, a2);
}
