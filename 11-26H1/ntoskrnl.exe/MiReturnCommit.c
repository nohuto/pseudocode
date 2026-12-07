/*
 * XREFs of MiReturnCommit
 * Callers:
 *     MiAcquireCachedPageLocks
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiAllocatePerSessionProtos
 *     MiChargeForLockedPage
 *     MiChargeSegmentCommit
 *     MiCommitExistingVad
 *     MiCommitVadGetCharges
 *     MiCreateImageMapFreeResources
 *     MiCreateLargePfnList
 *     MiCreatePagingFileCleanup
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDecommitRegion
 *     MiDeleteKernelStackPages
 *     MiDeletePagingFiles
 *     MiDeletePartitionResources
 *     MiDeletePerSessionProtos
 *     MiDeleteSegmentPages
 *     MiDeleteVadBitmap
 *     MiDoubleLockMdlPage
 *     MiEmptyProcessorCommitCache
 *     MiFreeInitializationCode
 *     MiFreePartitionPhysicalPages
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 *     MiInitializeBootShadowStackPage
 *     MiInitializeSystemWorkingSetList
 *     MiInsertInSystemSpace
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiLockVirtualMemoryVa
 *     MiMakePartitionActive
 *     MiMarkBootGuardPage
 *     MiObtainPoolCharges
 *     MiObtainProtoReference
 *     MiObtainSystemCharges
 *     MiPfPrepareForPageFileRead
 *     MiProbeLockFrame
 *     MiReflectCommitRemovedFromPartition
 *     MiReleaseCommitForResetPages
 *     MiReleaseLockedVaLeafCharges
 *     MiReleaseNonPagedResourcesNotExposed
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleaseUnusedPageFileReadResources
 *     MiRemoveMappedPtes
 *     MiRemovePhysicalMemory
 *     MiRemoveVadCharges
 *     MiReplenishUltraPageTables
 *     MiResolveMappedFileFault
 *     MiReturnCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnExcessPoolCommit
 *     MiReturnFaultCharges
 *     MiReturnFullProcessCommitment
 *     MiReturnPhysicalPoolPages
 *     MiReturnPoolCharges
 *     MiReturnSystemCharges
 *     MiRotateToFrameBuffer
 *     MiSectionProtectGetCharges
 *     MiSectionProtectReturnCharges
 *     MiSetPagesModified
 *     MiTargetedPageFileReductionApc
 *     MiUnlockPageTableCharges
 *     MiUnmapReturnCharges
 *     MiUnmapReturnSystemCommit
 *     MiUnmapViewSubsections
 *     MiWriteCompletePfn
 *     MmCheckCachedPageStates
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmFreeIndependentPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiRestockOverCommit
 */

void __fastcall MiReturnCommit(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // rdi
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 i; // r8
  signed __int32 v8; // eax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  LONG *v13; // rcx
  KIRQL v14; // di
  unsigned __int64 v15; // rax
  _KEVENT *v16; // rcx
  LONG *v17; // rcx
  bool v18; // cf
  int v19; // eax
  LONG *v20; // rcx
  KIRQL v21; // r9

  if ( !a2 )
  {
    return;
  }
  v4 = a2;
  if ( *(_QWORD *)(a1 + 17288) && (a3 & 0x10) == 0 )
  {
    v20 = (LONG *)(a1 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v20);
      v4 = MiRestockOverCommit(a1, v4);
    }
    else
    {
      ExAcquireSpinLockExclusive(v20);
      v4 = MiRestockOverCommit(a1, v4);
      if ( v21 != 17 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 17272), v21);
        goto LABEL_50;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 17272));
LABEL_50:
    if ( !v4 )
    {
      return;
    }
  }
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    if ( (a3 & 0x10) != 0 )
    {
      goto LABEL_12;
    }
    if ( !*(_DWORD *)(a1 + 17296) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
      for ( i = CurrentPrcb->CachedCommit; i + v4 <= 0x100; i = v8 )
      {
        v8 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, v4 + i, i);
        if ( v8 == i )
        {
          return;
        }
      }
    }
  }
  else if ( (a3 & 0x10) != 0 )
  {
    goto LABEL_12;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 23168), -(__int64)v4);
LABEL_12:
  v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 23104), -(__int64)v4);
  v10 = *(_QWORD *)(a1 + 17248);
  v11 = *(_QWORD *)(a1 + 17240);
  v12 = v9 - v4;
  if ( v9 - v4 > v9 )
  {
    if ( v12 >= v10 && v9 < v10 || v12 >= v11 && v9 < v11 )
    {
LABEL_23:
      v13 = (LONG *)(a1 + 17272);
      if ( KeGetCurrentIrql() == 2 )
      {
        v14 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v13);
      }
      else
      {
        v14 = ExAcquireSpinLockExclusive(v13);
      }
      v15 = *(_QWORD *)(a1 + 23104);
      if ( v15 >= *(_QWORD *)(a1 + 17240) )
      {
        v18 = v15 < *(_QWORD *)(a1 + 17248);
        v19 = *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL);
        if ( v18 )
        {
          if ( v19 == 1 )
          {
            KeResetEvent(*(PRKEVENT *)(a1 + 376));
            KeResetEvent(*(PRKEVENT *)(a1 + 384));
          }
        }
        else
        {
          if ( !v19 )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 376), 0, 0);
          }
          if ( *(_QWORD *)(a1 + 23448) == *(_QWORD *)(a1 + 17224) )
          {
            KeSetEvent(*(PRKEVENT *)(a1 + 384), 0, 0);
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) != 1 )
        {
          goto LABEL_31;
        }
        v16 = *(_KEVENT **)(a1 + 368);
      }
      else
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 368), 0, 0);
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL) != 1 )
        {
          goto LABEL_31;
        }
        KeResetEvent(*(PRKEVENT *)(a1 + 376));
        v16 = *(_KEVENT **)(a1 + 384);
      }
      KeResetEvent(v16);
LABEL_31:
      v17 = (LONG *)(a1 + 17272);
      if ( v14 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v17);
      }
      else
      {
        ExReleaseSpinLockExclusive(v17, v14);
      }
    }
  }
  else if ( v9 >= v10 && v12 < v10 || v9 >= v11 && v12 < v11 )
  {
    goto LABEL_23;
  }
}
