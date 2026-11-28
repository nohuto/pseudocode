/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C0081890 (Ipv4pAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0082484 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C0083110 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C0084498 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pStartAdvertising @ 0x1C0177CE0 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C017B580 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C005B084 (IppFindAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppJoinGroupAtFl @ 0x1C0084D00 (IppJoinGroupAtFl.c)
 *     IppAddressTrace @ 0x1C0084DF0 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0084E4C (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0084EB8 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(char *a1, _DWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  int v5; // ebp
  __int64 v7; // rsi
  unsigned int v10; // edi
  unsigned int v11; // r13d
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  __int64 LocalAddress; // rax
  __int64 p_OrderedPointer; // rbx
  int v15; // eax
  int v17; // [rsp+98h] [rbp+10h] BYREF
  PVOID v18; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = (int)a1;
  *a4 = 0LL;
  v7 = *(_QWORD *)(v4 + 120);
  v10 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry((__int64)(a2 + 166), a1, 152, v11, &v18, (TABLE_SEARCH_RESULT *)&v17);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = (__int64)&AdaptiveTableEntry[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
LABEL_4:
    if ( *(_BYTE *)(p_OrderedPointer + 220) )
    {
      v15 = IppJoinGroupAtFl(p_OrderedPointer, a3);
      v10 = v15;
      if ( v15 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v10;
      }
      if ( v15 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(p_OrderedPointer + 216));
        *(_BYTE *)(p_OrderedPointer + 220) = 0;
      }
    }
    *a4 = p_OrderedPointer;
    return v10;
  }
  LocalAddress = IppCreateLocalAddress(
                   v7,
                   v5,
                   3,
                   (_DWORD)a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                   0LL,
                   0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(a2 + 166, LocalAddress + 72, 152LL, v11, v18, v17);
    *(_BYTE *)(p_OrderedPointer + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 4LL));
    IppAddressTrace(4, (unsigned int)"Created multicast address", v7, v5, a2[2]);
    goto LABEL_4;
  }
  return 3221225626LL;
}
