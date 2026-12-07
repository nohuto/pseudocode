/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressUnderLock
 * Callers:
 *     IppFindNextHopAtDpc
 *     IppFindOrCreateLocalEphemeralAddress
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCreateLocalAddress
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer
 *     IppFindAdaptiveTableEntry
 *     IppInsertAdaptiveTableEntry
 *     IppIsEphemeralAddressCandidate
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressUnderLock(int *a1, volatile signed __int64 *a2, PVOID **a3)
{
  _DWORD *v3; // rbx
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

  v3 = (_DWORD *)*a2;
  v7 = *(_QWORD *)(*a2 + 40);
  *a3 = 0LL;
  v18 = 0LL;
  v17 = 0;
  if ( !IppIsEphemeralAddressCandidate((int *)v7, a1) )
  {
    return 3221225659LL;
  }
  v10 = v9;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         (__int64)(v3 + 436),
                         v8,
                         168,
                         v9,
                         (PVOID *)&v18,
                         (TABLE_SEARCH_RESULT *)&v17);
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
                            1,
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
    IppInsertAdaptiveTableEntry((__int64)(v3 + 436), LocalAddress + 9, 168, v10, v18, v17);
    v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v3[443] == (_DWORD)v16 )
    {
      ++v3[444];
    }
    else
    {
      v3[444] = 1;
      v3[443] = v16;
    }
    IppEphemeralLoopbackAddressSetStartOrContinueTimer(v3 + 432, v16, 1);
    v12 = (__int64)p_OrderedPointer[4];
    goto LABEL_4;
  }
  return 3221225626LL;
}
