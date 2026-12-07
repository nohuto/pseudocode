/*
 * XREFs of MiReleaseNonPagedResources
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateKernelStackPages
 *     MiAllocateProcessShadow
 *     MiChargeSystemImageCommitment
 *     MiCreateBootSlabEntries
 *     MiCreateSlabEntry
 *     MiCreateUltraThreadContext
 *     MiCreateUltraThreadContextHelper
 *     MiDeleteProcessShadow
 *     MiDeleteSubsectionLargePages
 *     MiDeleteUltraMapContext
 *     MiDeleteUltraThreadContext
 *     MiFindContiguousPagesFinish
 *     MiFinishHardFault
 *     MiFreeLargePageCharges
 *     MiFreePageFileHashPfns
 *     MiFreeSecureKernelPage
 *     MiFreeSlabEntry
 *     MiGetFileHashPage
 *     MiHandleTransitionFault
 *     MiManageUltraSpacePageTable
 *     MiMapPageFileHash
 *     MiMoveBadPageChargesCrossPartition
 *     MiMoveBadPagePartition
 *     MiObtainMdlCharges
 *     MiPfnRangeIsZero
 *     MiPrefetchReleasePreallocatedPages
 *     MiPrefetchVirtualMemory
 *     MiProbeUnlockPage
 *     MiProcessVaContiguityInformation
 *     MiQuarantineBadPage
 *     MiRebuildLargePage
 *     MiReplenishSlabAllocator
 *     MiReplenishUltraPageTables
 *     MiReturnMdlCharges
 *     MiSoftFaultClusterTradeGetPage
 *     MiStoreReleaseReservedPageCharges
 *     MiUnlinkBadPages
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmFreeNonChargedSecurePages
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiRestockOverCommit
 */

void __fastcall MiReleaseNonPagedResources(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rsi
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  struct _KPRCB *v12; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v14; // zf
  signed __int32 v15; // eax
  LONG *v16; // rcx
  KIRQL v17; // si
  unsigned __int64 v18; // rax
  _KEVENT *v19; // rcx
  LONG *v20; // rcx
  bool v21; // cf
  int v22; // eax
  LONG *v23; // rcx
  KIRQL v24; // r9

  v2 = a2;
  if ( !a2 )
  {
    goto LABEL_12;
  }
  v4 = a2;
  if ( *(_QWORD *)(a1 + 17288) )
  {
    v23 = (LONG *)(a1 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v23);
      v4 = MiRestockOverCommit(a1, v2);
    }
    else
    {
      ExAcquireSpinLockExclusive(v23);
      v4 = MiRestockOverCommit(a1, v2);
      if ( v24 != 17 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 17272), v24);
        goto LABEL_58;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 17272));
LABEL_58:
    if ( !v4 )
    {
      goto LABEL_12;
    }
  }
  if ( (ULONG_PTR *)a1 == &MiSystemPartition && !*(_DWORD *)(a1 + 17296) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
    for ( i = CurrentPrcb->CachedCommit; i + v4 <= 0x100; i = v7 )
    {
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v4, i);
      if ( v7 == i )
      {
        goto LABEL_13;
      }
    }
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 23168), -(__int64)v4);
  v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 23104), -(__int64)v4);
  v9 = *(_QWORD *)(a1 + 17248);
  v10 = *(_QWORD *)(a1 + 17240);
  v11 = v8 - v4;
  if ( v8 - v4 > v8 )
  {
    if ( v11 >= v9 && v8 < v9 || v11 >= v10 && v8 < v10 )
    {
LABEL_25:
      v16 = (LONG *)(a1 + 17272);
      if ( KeGetCurrentIrql() == 2 )
      {
        v17 = 17;
        ExAcquireSpinLockExclusiveAtDpcLevel(v16);
      }
      else
      {
        v17 = ExAcquireSpinLockExclusive(v16);
      }
      v18 = *(_QWORD *)(a1 + 23104);
      if ( v18 >= *(_QWORD *)(a1 + 17240) )
      {
        v21 = v18 < *(_QWORD *)(a1 + 17248);
        v22 = *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL);
        if ( v21 )
        {
          if ( v22 == 1 )
          {
            KeResetEvent(*(PRKEVENT *)(a1 + 376));
            KeResetEvent(*(PRKEVENT *)(a1 + 384));
          }
        }
        else
        {
          if ( !v22 )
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
          goto LABEL_33;
        }
        v19 = *(_KEVENT **)(a1 + 368);
      }
      else
      {
        if ( !*(_DWORD *)(*(_QWORD *)(a1 + 368) + 4LL) )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 368), 0, 0);
        }
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 376) + 4LL) != 1 )
        {
          goto LABEL_33;
        }
        KeResetEvent(*(PRKEVENT *)(a1 + 376));
        v19 = *(_KEVENT **)(a1 + 384);
      }
      KeResetEvent(v19);
LABEL_33:
      v20 = (LONG *)(a1 + 17272);
      if ( v17 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v20);
      }
      else
      {
        ExReleaseSpinLockExclusive(v20, v17);
      }
    }
  }
  else if ( v8 >= v9 && v11 < v9 || v8 >= v10 && v11 < v10 )
  {
    goto LABEL_25;
  }
LABEL_12:
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
LABEL_13:
    v12 = KeGetCurrentPrcb();
    CachedResidentAvailable = v12->CachedResidentAvailable;
    if ( CachedResidentAvailable != -1 )
    {
      do
      {
        if ( v2 + CachedResidentAvailable > 0x100 || v2 >= 0x80000 )
        {
          break;
        }
        v15 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v12->CachedResidentAvailable,
                CachedResidentAvailable + v2,
                CachedResidentAvailable);
        v14 = CachedResidentAvailable == v15;
        CachedResidentAvailable = v15;
        if ( v14 )
        {
          return;
        }
      }
      while ( v15 != -1 );
      if ( CachedResidentAvailable > 192
        && CachedResidentAvailable == _InterlockedCompareExchange(
                                        (volatile signed __int32 *)&v12->CachedResidentAvailable,
                                        192,
                                        CachedResidentAvailable) )
      {
        v2 += CachedResidentAvailable - 192;
      }
    }
  }
  if ( v2 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 22528), v2);
  }
}
