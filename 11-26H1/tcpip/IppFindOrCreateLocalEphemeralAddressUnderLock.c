/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x14009840C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppFindOrCreateLocalEphemeralAddress @ 0x140152D40 (IppFindOrCreateLocalEphemeralAddress.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppFindAdaptiveTableEntry @ 0x140097FF0 (IppFindAdaptiveTableEntry.c)
 *     IppInsertAdaptiveTableEntry @ 0x1400980DC (IppInsertAdaptiveTableEntry.c)
 *     IppIsEphemeralAddressCandidate @ 0x140098580 (IppIsEphemeralAddressCandidate.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x140128FD4 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(const void *a1, int *a2, PVOID **a3)
{
  __int64 v3; // rbx
  __int64 v7; // rdi
  char *v8; // rdx
  unsigned int v9; // r8d
  unsigned int v10; // ebp
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  __int64 v12; // rcx
  PVOID *p_OrderedPointer; // rdi
  __int64 result; // rax
  PVOID *LocalAddress; // rax
  unsigned __int64 v16; // r9
  unsigned int v17; // [rsp+98h] [rbp+10h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a2;
  v7 = *(_QWORD *)(*(_QWORD *)a2 + 40LL);
  *a3 = 0LL;
  v18 = 0LL;
  v17 = 0;
  if ( !(unsigned __int8)IppIsEphemeralAddressCandidate(v7, a1) )
    return 3221225659LL;
  v10 = v9;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v3 + 1744, v8, 168, v9, (PVOID *)&v18, (TABLE_SEARCH_RESULT *)&v17);
  if ( AdaptiveTableEntry )
  {
    v12 = *(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount;
    p_OrderedPointer = &AdaptiveTableEntry[-1].OrderedPointer;
LABEL_4:
    CarAcquireCacheAwareReference(v12, 1);
    result = 0LL;
    *a3 = p_OrderedPointer;
    return result;
  }
  LocalAddress = (PVOID *)IppCreateLocalAddress(
                            v7,
                            a1,
                            1u,
                            a2,
                            33,
                            -1,
                            -1,
                            8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                            0LL,
                            0,
                            0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    *((_DWORD *)LocalAddress + 26) = 4;
    IppInsertAdaptiveTableEntry(v3 + 1744, LocalAddress + 9, 168, v10, v18, v17);
    v16 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v3 + 1772) == (_DWORD)v16 )
    {
      ++*(_DWORD *)(v3 + 1776);
    }
    else
    {
      *(_DWORD *)(v3 + 1776) = 1;
      *(_DWORD *)(v3 + 1772) = v16;
    }
    IppEphemeralLoopbackAddressSetStartOrContinueTimer(v3 + 1728, (unsigned int)v16, 1LL);
    v12 = (__int64)p_OrderedPointer[4];
    goto LABEL_4;
  }
  return 3221225626LL;
}
