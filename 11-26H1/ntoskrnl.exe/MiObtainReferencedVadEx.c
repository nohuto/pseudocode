/*
 * XREFs of MiObtainReferencedVadEx
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCfgMarkValidEntries
 *     MiCheckShadowStackOverflow
 *     MiCopyVmLockVad
 *     MiDeleteAllHardwareEnclaves
 *     MiGetVadForHotPatchInProgress
 *     MiGetWorkingSetInfoList
 *     MiHandleEnclaveFault
 *     MiInitializeEnclave
 *     MiPrefetchPreallocatePages
 *     MiPrepareWriteWatchPacket
 *     MiProbeAndLockPrepare
 *     MiProcessVaContiguityInformation
 *     MiProcessVaRangesInfoClass
 *     MiQueryImageExtensionInformation
 *     MiQueryMemoryPhysicalContiguity
 *     MiQuerySingleLoadedPatch
 *     MiReferenceCfgVad
 *     MiScrubProcessLargePage
 *     MiStoreDiscardPoisonedPage
 *     MiUnmapLockedPagesInUserSpace
 *     MiUnmapViewOfSectionPrepare
 *     MmAccessFault
 *     MmCommitHotPatchTable
 *     MmDeleteTeb
 *     MmFlushVirtualMemory
 *     MmFreeVirtualMemory
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmGetImageInformation
 *     MmPrepareImagePagesForHotPatch
 *     MmProtectVirtualMemory
 *     MmRotatePhysicalView
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmSecureVirtualMemoryEx
 *     MmSelectVsmEnclaveByAddress
 *     MmStoreFreeVirtualMemory
 *     MmUpdateUserShadowStackValue
 *     NtAreMappedFilesTheSame
 *     NtLoadEnclaveData
 *     NtResetWriteWatch
 *     NtTerminateEnclave
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockVad
 *     MiLockVadShared
 *     MiTryLockVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVad
 *     MiUnlockVadShared
 *     MiWaitForVadDeletion
 */

ULONG_PTR __fastcall MiObtainReferencedVadEx(unsigned __int64 a1, char a2, int *a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  _KPROCESS *Process; // r13
  _DWORD *v8; // rbx
  unsigned __int8 CurrentIrql; // si
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  _KPROCESS *v12; // r9
  ULONG_PTR Flink; // rbx
  unsigned __int64 v14; // r8
  int v15; // eax
  LONG *v16; // rcx
  bool v17; // zf
  LONG *v19; // rcx
  struct _KLOCK_ENTRIES *v20; // r9
  int v21; // r15d
  unsigned __int64 v22; // r14
  AutoBoost *v23; // rax
  AutoBoost *v24; // rdi
  int v25; // eax

  *a3 = 0;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  --CurrentThread->SpecialApcDisable;
  v8 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v8);
    v10 = *v8 & 0x7FFFFFFF;
    while ( 1 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange(v8, v10 + 1, v10);
      if ( v11 == v10 )
      {
        break;
      }
      if ( v10 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(v8, CurrentIrql);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v8, CurrentIrql);
  }
  v12 = KeGetCurrentThread()->ApcState.Process;
  Flink = (ULONG_PTR)v12[3].Header.WaitListHead.Flink;
  if ( !Flink )
  {
    goto LABEL_17;
  }
  v14 = a1 >> 12;
  if ( a1 >> 12 < (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32))
    || v14 > (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
  {
    Flink = *(_QWORD *)&v12[3].Header.Lock;
    if ( !Flink )
    {
      goto LABEL_17;
    }
    do
    {
      if ( v14 > (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
      {
        Flink = *(_QWORD *)(Flink + 8);
      }
      else
      {
        if ( v14 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32)) )
        {
          break;
        }
        Flink = *(_QWORD *)Flink;
      }
    }
    while ( Flink );
    if ( !Flink )
    {
LABEL_17:
      v15 = -1073741558;
      if ( (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
      {
        v15 = -1073741664;
      }
      goto LABEL_19;
    }
    v12[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Flink;
  }
  if ( (a2 & 9) == 0 && (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    v15 = -1073741558;
LABEL_19:
    *a3 = v15;
    v16 = (LONG *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v16);
    }
    else
    {
      ExReleaseSpinLockShared(v16, CurrentIrql);
    }
    v17 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 0LL;
  }
  if ( (a2 & 8) == 0 )
  {
    goto LABEL_30;
  }
  if ( !(unsigned int)MiTryLockVad((__int64)CurrentThread, Flink) )
  {
    v15 = -1073740758;
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(Flink + 48) & 1) != 0 )
  {
    MiUnlockVad((__int64)CurrentThread, Flink);
    v15 = -1073741431;
    goto LABEL_19;
  }
LABEL_30:
  if ( !_InterlockedIncrement((volatile signed __int32 *)(Flink + 36)) )
  {
    KeBugCheckEx(0x1Au, 0x41203uLL, Flink, 0LL, 0LL);
  }
  v19 = (LONG *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v19);
  }
  else
  {
    ExReleaseSpinLockShared(v19, CurrentIrql);
  }
  if ( (a2 & 8) != 0 )
  {
    return Flink;
  }
  v21 = a2 & 2;
  if ( v21 )
  {
    MiLockVadShared((__int64)CurrentThread, Flink);
  }
  else
  {
    --CurrentThread->SpecialApcDisable;
    v23 = (AutoBoost *)KeAbPreAcquire(Flink + 40, 0LL, 0LL, v20);
    v24 = v23;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(Flink + 40), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Flink + 40), v23, (struct _KTHREAD *)(Flink + 40));
    }
    if ( v24 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v24 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v24 + 10) = 1;
      }
    }
    LODWORD(CurrentThread[1].Queue) |= 0x80u;
  }
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( (*(_DWORD *)(Flink + 48) & 1) != 0 )
  {
    if ( v21 )
    {
      MiUnlockVadShared((__int64)CurrentThread, Flink);
      MiLockVad((__int64)CurrentThread, Flink);
    }
    MiWaitForVadDeletion(Flink);
    MiUnlockAndDereferenceVad(Flink);
    v25 = -1073741558;
    if ( (Process[1].DirectoryTableBase & 0x2000000000LL) == 0 )
    {
      v25 = -1073741664;
    }
    *a3 = v25;
    return 0LL;
  }
  else
  {
    v22 = a1 >> 12;
    if ( v22 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32))
      && v22 <= (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
    {
      return Flink;
    }
    if ( v21 )
    {
      MiUnlockAndDereferenceVadShared(Flink);
    }
    else
    {
      MiUnlockAndDereferenceVad(Flink);
    }
    *a3 = -1073741664;
    return 0LL;
  }
}
