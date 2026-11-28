/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x140097C60
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv4pAddressInterface @ 0x1400985C0 (Ipv4pAddressInterface.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DB89C (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddressInterface @ 0x140112F90 (Ipv6pAddressInterface.c)
 *     IppCreateBroadcastAddressForRoute @ 0x14011EFB8 (IppCreateBroadcastAddressForRoute.c)
 *     Ipv6pCreatePublicAddress @ 0x140127C50 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140127D60 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x14012CA00 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1400214A0 (IppCleanupLocalAddress.c)
 *     IppTraceAddressDeletedEvent @ 0x1400215B0 (IppTraceAddressDeletedEvent.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x140097AC4 (IppNotifyAddressChange.c)
 *     IppGetAddressSet @ 0x140097FB0 (IppGetAddressSet.c)
 *     IppFindAdaptiveTableEntry @ 0x140097FF0 (IppFindAdaptiveTableEntry.c)
 *     IppGetAddressEntrySize @ 0x1400980A0 (IppGetAddressEntrySize.c)
 *     IppInsertAdaptiveTableEntry @ 0x1400980DC (IppInsertAdaptiveTableEntry.c)
 *     IppRestartDad @ 0x1400981C4 (IppRestartDad.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400995E0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     McTemplateK0qqsqqbr3q_EtwWriteTransfer @ 0x14018F0C0 (McTemplateK0qqsqqbr3q_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 *P,
        __int64 **a13)
{
  __int64 AddressSet; // r13
  unsigned int v18; // r8d
  __int64 AdaptiveTableEntry; // rax
  int v20; // edx
  int v21; // r8d
  __int64 *v22; // rbx
  __int64 *LocalAddress; // rax
  __int64 (__fastcall *v24)(__int64, _DWORD *); // rax
  __int64 v25; // rdx
  char v26; // al
  int v27; // ebp
  _OWORD *ErrorLogEntry; // rax
  void (__fastcall *v30)(__int64, _DWORD *); // rax
  unsigned int v31; // [rsp+60h] [rbp-38h]
  _BYTE v32[12]; // [rsp+64h] [rbp-34h] BYREF
  int v33; // [rsp+A0h] [rbp+8h] BYREF

  *(_QWORD *)&v32[4] = 0LL;
  v33 = 0;
  v31 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  *(_QWORD *)v32 = (unsigned int)IppGetAddressEntrySize(a3) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(AddressSet, a2, *(_QWORD *)v32, v18, &v32[4], &v33);
  if ( AdaptiveTableEntry )
  {
    v22 = (__int64 *)(AdaptiveTableEntry - 72);
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 40), 1);
    goto LABEL_14;
  }
  v22 = P;
  if ( P )
  {
LABEL_6:
    v24 = *(__int64 (__fastcall **)(__int64, _DWORD *))(a1 + 128);
    if ( v24 )
    {
      v27 = v24(a4, a2);
      if ( v27 < 0 )
      {
LABEL_27:
        IppTraceAddressDeletedEvent(a4);
        IppCleanupLocalAddress(v22);
        return (unsigned int)v27;
      }
    }
    v25 = *((unsigned __int16 *)v22 + 28);
    LOWORD(v25) = v25 & 0xFFF7;
    *((_WORD *)v22 + 28) = v25 | (8 * (a9 & 1));
    if ( a3 != 1 || *((int *)v22 + 26) >= 3 )
    {
      v26 = *(_BYTE *)(a4 + 394);
      if ( (v26 & 2) == 0 || (v26 & 1) != 0 )
      {
        LOBYTE(v25) = a11;
        v27 = IppAddAutoConfiguredRoutesForAddress(v22, v25);
        if ( v27 < 0 )
        {
          v30 = *(void (__fastcall **)(__int64, _DWORD *))(a1 + 136);
          if ( v30 )
            v30(a4, a2);
          goto LABEL_27;
        }
      }
    }
    CarAcquireCacheAwareReference(v22[4], 1);
    v22[8] = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(AddressSet, v22 + 9, *(unsigned int *)v32, v31, *(_QWORD *)&v32[4], v33);
    if ( a3 == 1 )
    {
      IppNotifyAddressChange((__int64)v22, 1, 0);
      if ( *((int *)v22 + 26) >= 3 )
        ++*(_DWORD *)(v22[1] + 584);
      IppRestartDad(v22, 0LL);
    }
LABEL_14:
    *a13 = v22;
    return 0LL;
  }
  if ( a5 != 68 || !*(_BYTE *)(a1 + 19721) || *(_DWORD *)(a4 + 504) < 0x64u )
  {
    LocalAddress = (__int64 *)IppCreateLocalAddress(a1, a2, a3, (int *)a4, a5, a6, a7, a8, a10, 1, 0);
    v22 = LocalAddress;
    if ( !LocalAddress )
      return (unsigned int)-1073741670;
    if ( *((_BYTE *)LocalAddress + 60) == 68 && _InterlockedIncrement((volatile signed __int32 *)(a4 + 504)) == 100 )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
      if ( ErrorLogEntry )
      {
        *ErrorLogEntry = 0LL;
        ErrorLogEntry[1] = 0LL;
        ErrorLogEntry[2] = 0LL;
        *((_DWORD *)ErrorLogEntry + 3) = -2147479444;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
    }
    goto LABEL_6;
  }
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) && (byte_14023682F & 0x40) != 0 )
      McTemplateK0qqsqqbr3q_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v20,
        v21,
        *(_DWORD *)(a4 + 8),
        **(_DWORD **)a4,
        *(_QWORD *)(a1 + 8),
        0,
        *a2,
        0LL,
        4);
  }
  else if ( dword_14022C424
         && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0)
         && (byte_14023682F & 0x40) != 0 )
  {
    McTemplateK0qqsqqbr3q_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      *(_QWORD *)a4,
      v21,
      *(_DWORD *)(a4 + 8),
      **(_DWORD **)a4,
      *(_QWORD *)(a1 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
      0,
      (__int64)a2,
      6);
  }
  return 3221225626LL;
}
