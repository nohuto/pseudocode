/*
 * XREFs of IopFreeMiniCompletionPacket
 * Callers:
 *     AlpcpAllocateCompletionPacketLookaside
 *     IoFreeMiniCompletionPacket
 *     IopFreeCompletionListPackets
 *     IoRemoveIoCompletion
 *     NtCreateWorkerFactory
 *     NtSetInformationJobObject
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExReturnPoolQuota
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall IopFreeMiniCompletionPacket(ULONG_PTR BugCheckParameter2)
{
  struct _KPRCB *CurrentPrcb; // rcx
  _GENERAL_LOOKASIDE *P; // rdi

  if ( *(_BYTE *)(BugCheckParameter2 + 16) == 4 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 + 56) )
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 64));
    }
    else if ( *(_BYTE *)(BugCheckParameter2 + 72) )
    {
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
    }
  }
  else
  {
    CurrentPrcb = KeGetCurrentPrcb();
    P = CurrentPrcb->PPLookasideList[7].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses,
          P = CurrentPrcb->PPLookasideList[7].L,
          ++P->TotalFrees,
          LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      if ( *(_BYTE *)(BugCheckParameter2 + 16) == 3 )
      {
        ExReturnPoolQuota(BugCheckParameter2);
      }
      RtlpInterlockedPushEntrySList(&P->ListHead, (PSLIST_ENTRY)BugCheckParameter2);
    }
    else
    {
      ++P->FreeMisses;
      ExFreePoolWithTag((PVOID)BugCheckParameter2, 0);
    }
  }
}
