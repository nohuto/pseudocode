/*
 * XREFs of MiCopyOnWriteCheckConditions
 * Callers:
 *     MiCopyToUserVa
 *     MiLockAweVadsShared
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiMakeProtoPrivate
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeLeafPteAccess
 *     MiReplaceImportEntry
 *     MiSectionProtectAllPtes
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MiSystemFault
 *     MiWalkVaRange
 *     MmProtectPool
 * Callees:
 *     LOCK_ADDRESS_SPACE_SHARED
 *     MiReplenishSlabAllocator
 *     MiWaitForFreePage
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

void __fastcall MiCopyOnWriteCheckConditions(__int64 a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rdi
  struct _KTHREAD *v5; // rax
  struct _KTHREAD *v6; // rdx
  __int64 v7; // r8
  char v8; // dl

  if ( a2 == -1073740748 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 )
    {
      CurrentThread = KeGetCurrentThread();
      Process = (__int64)CurrentThread->ApcState.Process;
      v5 = *(struct _KTHREAD **)(Process + 624);
      if ( v5 )
      {
        if ( v5 != CurrentThread )
        {
          LOCK_ADDRESS_SPACE_SHARED(
            (__int64)CurrentThread,
            (__int64)CurrentThread->ApcState.Process,
            a3,
            (struct _KLOCK_ENTRIES *)a3);
          UNLOCK_ADDRESS_SPACE_SHARED((__int64)CurrentThread, Process);
        }
      }
    }
  }
  else if ( a2 == -1073741801
         && KeGetCurrentIrql() < 2u
         && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
         && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0xC) == 0 )
  {
    if ( a3 )
    {
      MiReplenishSlabAllocator(a3, 1uLL, 0x20000);
    }
    else
    {
      v6 = KeGetCurrentThread();
      v7 = v6[1].SavedApcStateFill[15];
      if ( (_BYTE)v7 == 0xFF || (BYTE2(v6[1].Queue) & 1) != 0 )
      {
        LOBYTE(v7) = BYTE6(v6->ApcState.Process[3].PerProcessorCycleTimes);
      }
      v8 = 3;
      if ( (_BYTE)v7 == 0xFF )
      {
        v8 = 1;
      }
      MiWaitForFreePage(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174)), v8);
    }
  }
}
