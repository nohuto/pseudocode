/*
 * XREFs of IppFindOrCreateLocalAddress
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppCreateBroadcastAddressForRoute
 *     IppCreateLocalTemporaryAddress
 *     Ipv4pAddLinkLayerSuffixAddresses
 *     Ipv4pAddressInterface
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pAddressInterface
 *     Ipv6pCreatePublicAddress
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppCleanupLocalAddress
 *     IppCreateLocalAddress
 *     IppFindAdaptiveTableEntry
 *     IppGetAddressEntrySize
 *     IppGetAddressSet
 *     IppInsertAdaptiveTableEntry
 *     IppNotifyAddressChange
 *     IppRestartDad
 *     IppTraceAddressDeletedEvent
 *     McTemplateK0qqsqqbr3q_EtwWriteTransfer
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        char *a2,
        int a3,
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
  int AddressEntrySize; // eax
  unsigned int v19; // r8d
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 *p_OrderedPointer; // rbx
  __int64 *LocalAddress; // rax
  __int64 (__fastcall *v25)(__int64, char *); // rax
  char v26; // al
  int v27; // ebp
  _OWORD *ErrorLogEntry; // rax
  void (__fastcall *v30)(__int64, char *); // rax
  unsigned int v31; // [rsp+60h] [rbp-38h]
  _BYTE v32[12]; // [rsp+64h] [rbp-34h] BYREF
  unsigned int v33; // [rsp+A0h] [rbp+8h] BYREF

  *(_QWORD *)&v32[4] = 0LL;
  v33 = 0;
  v31 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  AddressEntrySize = IppGetAddressEntrySize(a3);
  *(_QWORD *)v32 = (unsigned int)(AddressEntrySize - 72);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         AddressSet,
                         a2,
                         AddressEntrySize - 72,
                         v19,
                         (PVOID *)&v32[4],
                         (TABLE_SEARCH_RESULT *)&v33);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = (__int64 *)&AdaptiveTableEntry[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
    goto LABEL_14;
  }
  p_OrderedPointer = P;
  if ( P )
  {
LABEL_6:
    v25 = *(__int64 (__fastcall **)(__int64, char *))(a1 + 128);
    if ( v25 )
    {
      v27 = v25(a4, a2);
      if ( v27 < 0 )
      {
LABEL_27:
        IppTraceAddressDeletedEvent(a4, (__int64)p_OrderedPointer);
        IppCleanupLocalAddress(p_OrderedPointer);
        return (unsigned int)v27;
      }
    }
    *((_WORD *)p_OrderedPointer + 28) = p_OrderedPointer[7] & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *((int *)p_OrderedPointer + 26) >= 3 )
    {
      v26 = *(_BYTE *)(a4 + 394);
      if ( (v26 & 2) == 0 || (v26 & 1) != 0 )
      {
        v27 = IppAddAutoConfiguredRoutesForAddress((__int64)p_OrderedPointer, a11);
        if ( v27 < 0 )
        {
          v30 = *(void (__fastcall **)(__int64, char *))(a1 + 136);
          if ( v30 )
          {
            v30(a4, a2);
          }
          goto LABEL_27;
        }
      }
    }
    CarAcquireCacheAwareReference(p_OrderedPointer[4], 1);
    p_OrderedPointer[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    IppInsertAdaptiveTableEntry(AddressSet, p_OrderedPointer + 9, *(int *)v32, v31, *(__int64 *)&v32[4], v33);
    if ( a3 == 1 )
    {
      IppNotifyAddressChange((__int64)p_OrderedPointer, 1, 0);
      if ( *((int *)p_OrderedPointer + 26) >= 3 )
      {
        ++*(_DWORD *)(p_OrderedPointer[1] + 584);
      }
      IppRestartDad((__int64)p_OrderedPointer, 0);
    }
LABEL_14:
    *a13 = p_OrderedPointer;
    return 0LL;
  }
  if ( a5 != 68 || !*(_BYTE *)(a1 + 19721) || *(_DWORD *)(a4 + 504) < 0x64u )
  {
    LocalAddress = (__int64 *)IppCreateLocalAddress(
                                a1,
                                a2,
                                a3,
                                (volatile signed __int64 *)a4,
                                a5,
                                a6,
                                a7,
                                a8,
                                a10,
                                1,
                                0);
    p_OrderedPointer = LocalAddress;
    if ( !LocalAddress )
    {
      return (unsigned int)-1073741670;
    }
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
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) && (unk_14023682F & 0x40) != 0 )
    {
      McTemplateK0qqsqqbr3q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v21,
        v22,
        *(_DWORD *)(a4 + 8),
        **(_DWORD **)a4,
        *(const char **)(a1 + 8),
        0,
        *(_DWORD *)a2,
        0LL,
        4);
    }
  }
  else if ( dword_14022C424
         && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0)
         && (unk_14023682F & 0x40) != 0 )
  {
    McTemplateK0qqsqqbr3q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      *(_QWORD *)a4,
      v22,
      *(_DWORD *)(a4 + 8),
      **(_DWORD **)a4,
      *(const char **)(a1 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
      0,
      (__int64)a2,
      6);
  }
  return 3221225626LL;
}
