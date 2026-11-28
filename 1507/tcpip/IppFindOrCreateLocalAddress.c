/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C0083D9C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00810F0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddressInterface @ 0x1C0081890 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0081D00 (Ipv6pAddressInterface.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0088B54 (IppCommitSetAllLocalAddressParameters.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C008B790 (IppCreateBroadcastAddressForRoute.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00A3CE0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A5E48 (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C003C7CC (IppGetAddressEntrySize.c)
 *     IppGetAddressSet @ 0x1C003D210 (IppGetAddressSet.c)
 *     IppFindAdaptiveTableEntry @ 0x1C005B084 (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0084E4C (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00857FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 *     IppCleanupLocalAddress @ 0x1C00A2CA4 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        _QWORD *a1,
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
        __int64 a12,
        __int64 *a13)
{
  unsigned int v17; // r13d
  int v18; // r8d
  __int64 v19; // r10
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  __int64 p_OrderedPointer; // rbx
  __int64 (__fastcall *v22)(__int64, char *); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v26; // ebp
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v28; // rbp
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  void (__fastcall *v32)(__int64, char *); // rax
  unsigned int v33; // [rsp+50h] [rbp-48h]
  PVOID v34; // [rsp+58h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+60h] [rbp-38h]
  int v36; // [rsp+A0h] [rbp+8h] BYREF

  v17 = *(unsigned __int16 *)(a1[2] + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v33 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2, v33, v17, &v34, (TABLE_SEARCH_RESULT *)&v36);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = (__int64)&AdaptiveTableEntry[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
    goto LABEL_15;
  }
  p_OrderedPointer = a12;
  if ( a12 )
  {
LABEL_7:
    v22 = (__int64 (__fastcall *)(__int64, char *))a1[17];
    if ( v22 )
    {
      v26 = v22(a4, a2);
      if ( v26 < 0 )
      {
        IppAddressTrace(
          3,
          (unsigned int)"Error creating address: Protocol helper failed",
          (_DWORD)a1,
          (_DWORD)a2,
          *(_DWORD *)(a4 + 8));
LABEL_30:
        IppCleanupLocalAddress(p_OrderedPointer, v29, v30, v31);
        return (unsigned int)v26;
      }
    }
    v23 = 65527LL;
    *(_WORD *)(p_OrderedPointer + 56) = *(_WORD *)(p_OrderedPointer + 56) & 0xFFF7 | (8 * (a9 & 1));
    if ( (a3 != 1 || *(int *)(p_OrderedPointer + 104) >= 3) && (*(_BYTE *)(a4 + 394) & 3) != 2 )
    {
      LOBYTE(v23) = a11;
      v26 = IppAddAutoConfiguredRoutesForAddress(p_OrderedPointer, v23);
      if ( v26 < 0 )
      {
        v32 = (void (__fastcall *)(__int64, char *))a1[18];
        if ( v32 )
          v32(a4, a2);
        goto LABEL_30;
      }
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(p_OrderedPointer + 32), 1);
    v24 = AddressSet;
    *(_QWORD *)(p_OrderedPointer + 64) = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(v24, p_OrderedPointer + 72, v33, v17, v34, v36);
    IppAddressTrace(3, (unsigned int)"Created address", (_DWORD)a1, (_DWORD)a2, *(_DWORD *)(a4 + 8));
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(p_OrderedPointer, 1LL);
      if ( *(int *)(p_OrderedPointer + 104) >= 3 )
        ++*(_DWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 584LL);
      IppRestartDad(p_OrderedPointer);
    }
LABEL_15:
    *a13 = p_OrderedPointer;
    return 0LL;
  }
  if ( a5 == 68 && *(_DWORD *)(a4 + 504) >= 0x64u )
    return 3221225626LL;
  p_OrderedPointer = IppCreateLocalAddress((_DWORD)a1, (_DWORD)a2, a3, a4, a5, a6, a7, a8, a10, 1);
  if ( p_OrderedPointer )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a4 + 120LL) + 17486LL) )
    {
      if ( *(_BYTE *)(p_OrderedPointer + 60) == 68 && ++*(_DWORD *)(a4 + 504) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        v28 = ErrorLogEntry;
        if ( ErrorLogEntry )
        {
          memset(ErrorLogEntry, 0, 0x30uLL);
          v28[3] = -2147479444;
          IoWriteErrorLogEntry(v28);
        }
      }
    }
    goto LABEL_7;
  }
  IppAddressTrace(3, (unsigned int)"Error allocating address", (_DWORD)a1, (_DWORD)a2, *(_DWORD *)(a4 + 8));
  return (unsigned int)-1073741670;
}
