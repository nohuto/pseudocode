/*
 * XREFs of WfpAlepSecureSocketDeleteComplete @ 0x1C0145750
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C0145668 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteComplete(PSLIST_ENTRY ListEntry)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[1], 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v3 >= *(_DWORD *)socketQueuePPLookasideList )
      v3 = (unsigned int)(*(_DWORD *)socketQueuePPLookasideList - 1);
    v4 = *(_QWORD *)(*((_QWORD *)socketQueuePPLookasideList + 4) + 8 * v3);
    if ( !*(_BYTE *)(v4 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)socketQueuePPLookasideList,
        *(_QWORD *)(*((_QWORD *)socketQueuePPLookasideList + 4) + 8 * v3));
    ++*(_DWORD *)(v4 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v4) < *(_WORD *)(v4 + 16) )
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v4, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v4 + 32);
      return (*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v4 + 56))(ListEntry, v4);
    }
  }
  return result;
}
