/*
 * XREFs of MiFreeInPageSupportBlock
 * Callers:
 *     MiAllocateInPageSupport
 *     MiAllocatePageFileReadResources
 *     MiDeleteVadEventRotate
 *     MiFaultGetFileExtents
 *     MiFinishHardFault
 *     MiGetReadyInPageBlock
 *     MiHandleTransitionFault
 *     MiPfAllocateMdls
 *     MiPfOptimizeMdl
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 *     MiResolveMappedFileFault
 *     MiResolveMappedFileFaultByCopying
 *     MiResolveMappedFileFaultGetInPageSupport
 *     MiResolvePageFileFault
 *     MiResolveTransitionFault
 *     MiWaitForCollidedFaultComplete
 *     MmPrefetchPagesEx
 * Callees:
 *     ExFreePoolWithTag
 *     KeAbPostRelease
 *     MiDereferenceInPageAutoBoostLock
 *     MiInsertInPageBlock
 */

void __fastcall MiFreeInPageSupportBlock(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v3; // rcx
  _SLIST_ENTRY *v4; // rcx

  Next = ListEntry[14].Next;
  if ( Next == ListEntry && *((struct _KTHREAD **)&ListEntry[9].Next + 1) == KeGetCurrentThread() )
  {
    KeAbPostRelease((ULONG_PTR)Next);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[11], 0xFFFFFFFF) == 1 )
  {
    if ( (*((_DWORD *)&ListEntry[11].Next + 3) & 0x400000) == 0 )
    {
      v3 = ListEntry[13].Next;
      if ( v3 )
      {
        if ( v3 != &ListEntry[17] )
        {
          ExFreePoolWithTag(v3, 0);
        }
      }
    }
    v4 = ListEntry[14].Next;
    if ( v4 && v4 != ListEntry )
    {
      MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)v4);
    }
    if ( !(unsigned int)MiInsertInPageBlock(ListEntry) )
    {
      ExFreePoolWithTag(ListEntry, 0);
    }
  }
}
