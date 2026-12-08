/*
 * XREFs of MiReleaseFaultState
 * Callers:
 *     MiFaultGetFileExtents
 *     MiFinishHardFault
 *     MiInPagePageTable
 *     MiIssueHardFault
 *     MiKernelWriteToExecutableMemory
 *     MiPrivateFixup
 *     MiSoftFaultClusterTradeReleaseLocks
 *     MiTradeForPageTablePage
 *     MiUserFault
 *     MiWaitForCollidedFaultComplete
 *     MmAccessFault
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FirstEntrySList
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiAddWorkingSetEntries
 *     MiCheckProcessShadow
 *     MiDeleteDeferredCloneDescriptors
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiReleaseFaultState(__int64 a1, KIRQL a2, _BYTE *a3)
{
  __int64 v3; // rsi
  __int64 v5; // rdi
  char v8; // cl
  unsigned __int64 v9; // rdx
  int v10; // r9d
  char v11; // al
  unsigned __int64 v12; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  char v15; // cl
  __int64 v16; // rdx
  __int64 v17; // rcx
  volatile signed __int32 *v18; // rcx
  int v19; // ebx
  LONG **v20; // r15
  int v21; // r14d
  LONG *v22; // r15
  __int64 i; // r12
  _KPROCESS *Process; // rbx
  _SLIST_HEADER *ActiveProcessors; // rcx
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)a1;
  if ( !v3 )
  {
    goto LABEL_16;
  }
  if ( *(_WORD *)(a1 + 10) )
  {
    v8 = *(_BYTE *)(a1 + 13) & 2;
    v9 = (v3 << 25 >> 16 << 25 >> 16) + ((unsigned __int64)*(unsigned __int16 *)(a1 + 8) << 12);
    v10 = v8 != 0 ? 2 : 0;
    if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v11 = 5;
      LOBYTE(v10) = 7;
    }
    else
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 )
      {
LABEL_7:
        MiAddWorkingSetEntries(v5, v9, *(unsigned __int16 *)(a1 + 10), v10);
        *(_WORD *)(a1 + 10) = 0;
        goto LABEL_8;
      }
      v11 = 4;
      LOBYTE(v10) = 6;
    }
    if ( !v8 )
    {
      LOBYTE(v10) = v11;
    }
    goto LABEL_7;
  }
LABEL_8:
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 != 0xFFFFF6FB7DBEDF68uLL )
  {
    if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0
      || v12 < 0xFFFFF6FB7DBED000uLL
      || v12 > 0xFFFFF6FB7DBEDFFFuLL
      || (v17 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (*(_DWORD *)(v5 + 184) & 0xF) != 0 && v12 >= 0xFFFFF6FB7DBED000uLL && v12 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v12 + 0x90482413000LL) >> 3)) >> 5],
          ~(2 << ((2 * ((__int64)(v12 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                  * ((__int64)(v12 + 0x90482413000LL) >> 3)) & 0x1F)));
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v12, 0xCFFFFFFFFFFFFFFFuLL);
      }
    }
    else
    {
      v18 = (volatile signed __int32 *)(v17 + 4LL * (((unsigned int)v12 >> 3) & 0x1FF));
      if ( (*v18 & 0x3FFFFFFF) != 0 )
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd(v18, 0xBFFFFFFF);
          _InterlockedDecrement(v18);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v18, retaddr);
        }
      }
      else
      {
        if ( *(int *)v18 >= 0 )
        {
          KeBugCheckEx(0x10u, (ULONG_PTR)v18, 0x100uLL, 0LL, 0LL);
        }
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *v18 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v18, retaddr);
        }
      }
    }
    goto LABEL_15;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v15 = *(_DWORD *)(v5 + 184) & 0xF;
  if ( v15 )
  {
    if ( v15 == 7 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
      goto LABEL_15;
    }
    v16 = 3LL;
    if ( v15 == 5 )
    {
      v16 = 0LL;
    }
  }
  else
  {
    v16 = 2LL;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v16]);
LABEL_15:
  *(_BYTE *)(a1 + 13) |= 4u;
  *(_QWORD *)(a1 + 16) = 0LL;
LABEL_16:
  if ( a3 )
  {
    *a3 = *(_BYTE *)(a1 + 12);
  }
  else
  {
    a2 = *(_BYTE *)(a1 + 12);
  }
  if ( (*(_BYTE *)(a1 + 13) & 1) == 0 )
  {
    goto LABEL_19;
  }
  v19 = *(_DWORD *)(v5 + 184);
  if ( (v19 & 0xF) == 1 )
  {
    v20 = (LONG **)&qword_140E37BC0;
  }
  else
  {
    v20 = (LONG **)(v5 + 192);
  }
  v21 = *(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x400000;
  MiCheckProcessShadow(v5, 2);
  v22 = *v20;
  for ( i = 1LL; i != 4; ++i )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&v22[16 * i]);
  }
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v22);
  }
  else
  {
    ExReleaseSpinLockExclusive(v22, a2);
  }
  if ( (v19 & 0xF) == 0 )
  {
    if ( *(_QWORD *)(v5 + 16) )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      ActiveProcessors = (_SLIST_HEADER *)Process[2].ActiveProcessors;
      if ( ActiveProcessors != (_SLIST_HEADER *)-896LL )
      {
        if ( FirstEntrySList(ActiveProcessors + 76) )
        {
          MiDeleteDeferredCloneDescriptors((ULONG_PTR)Process);
        }
      }
    }
  }
  if ( !v21 && (unsigned __int16)*(_DWORD *)(v5 + 188) )
  {
    if ( a2 == 17 )
    {
      MiLockWorkingSetSharedAtDpc(v5);
    }
    else
    {
      MiLockWorkingSetShared((_KPROCESS *)v5);
    }
LABEL_19:
    MiUnlockWorkingSetShared(v5, a2);
  }
  return v3;
}
