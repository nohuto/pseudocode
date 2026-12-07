/*
 * XREFs of MiIncreaseCommitLimits
 * Callers:
 *     MiCompleteMemoryAddition
 *     MiEnableNewPfns
 *     MiExtendPagingFiles
 *     MiFreePartitionPhysicalPages
 *     MiInitializeCommitment
 *     MiInsertPageFileInList
 *     MiInsertPartitionPageNodes
 *     MiTargetedPageFileReductionApc
 *     MiUpdateExistingPageFile
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiComputeCommitThresholds
 *     MiRestockOverCommit
 *     MiUpdatePageFileList
 */

void __fastcall MiIncreaseCommitLimits(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        __int64 a6)
{
  LONG *v6; // rsi
  KIRQL v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax

  v6 = (LONG *)(a1 + 17272);
  v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 17272));
  if ( a2 )
  {
    if ( a4 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 23104), a4);
      if ( a5 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 23168), a4);
      }
    }
    else if ( *(_QWORD *)(a1 + 17288) )
    {
      v12 = MiRestockOverCommit(a1, a2);
      v13 = a2 - v12;
      if ( a2 != v12 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 23104), v13);
        _InterlockedAdd64((volatile signed __int64 *)(a1 + 23168), v13);
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 23448), a2);
  }
  if ( a3 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 17224), a3);
    KeSetEvent((PRKEVENT)(a1 + 1024), 0, 0);
  }
  MiComputeCommitThresholds(a1, 1);
  if ( a6 )
  {
    MiUpdatePageFileList(a6, 3);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 23104), 2uLL);
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 23168), 2uLL);
    v14 = *(unsigned int *)(a1 + 22296);
    *(_QWORD *)(a1 + 8 * v14 + 22304) = a6;
    *(_DWORD *)(a1 + 22296) = v14 + 1;
  }
  if ( v11 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v6);
  }
  else
  {
    ExReleaseSpinLockExclusive(v6, v11);
  }
}
