/*
 * XREFs of MmStealTopLevelPage
 * Callers:
 *     KiSwapDirectoryTableBaseTarget
 * Callees:
 *     MiFlushSingleTbEntry
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiMapPageInHyperSpaceWorker
 *     MiReadPteShadow
 *     MiReplacePageTablePage
 *     MiUnlockWorkingSetExclusive
 */

__int64 __fastcall MmStealTopLevelPage(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  _KPROCESS *Process; // rbp
  __int64 v5; // rdi
  unsigned __int64 v6; // r9
  __int64 *v7; // r10
  __int64 PteShadow; // rax
  unsigned __int64 v9; // r11
  _QWORD *v10; // r9
  __int64 v11; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  bool v16; // zf

  CurrentThread = KeGetCurrentThread();
  if ( *(struct _KTHREAD **)(a1 + 40) != CurrentThread )
  {
    return 0LL;
  }
  Process = CurrentThread->ApcState.Process;
  MiLockWorkingSetExclusiveAtDpc((__int64)&Process[2].ReadyListHead.Blink);
  MiReplacePageTablePage(a1);
  if ( *(int *)(a1 + 56) < 0 )
  {
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink, 0x11u);
    return 0LL;
  }
  v5 = *(_QWORD *)(a1 + 32);
  _InterlockedIncrement(&dword_140EF9548);
  v6 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 32), 0LL, 0x80000000);
  v7 = (__int64 *)(v6 + 8LL * ((((*(_DWORD *)(a1 + 8) >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF));
  PteShadow = *v7;
  v9 = 0xFFFFF6FB7DBED7F8uLL;
  if ( (unsigned __int64)v7 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v7 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v7, *v7);
  }
  *v7 = 0LL;
  *v7 = (v5 << 12) ^ (PteShadow ^ (v5 << 12)) & 0xFFF0000000000FFFuLL;
  v10 = (_QWORD *)((((v6 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  v11 = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v10++ = 0LL;
    --v11;
  }
  while ( v11 );
  if ( *(_DWORD *)(a1 + 64) )
  {
    v13 = ((Process[2].KernelWaitTime >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v14 = *(_QWORD *)v13;
    if ( v13 >= 0xFFFFF6FB7DBED000uLL && v13 <= v9 )
    {
      v14 = MiReadPteShadow(((Process[2].KernelWaitTime >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, *(_QWORD *)v13);
    }
    *(_QWORD *)v13 = 0LL;
    MiFlushSingleTbEntry((__int64)(v13 << 25) >> 16, 2, 1);
    v15 = v5 << 12;
    v16 = KiFlushPcid == 0;
    *(_QWORD *)v13 = v15 ^ (v14 ^ v15) & 0xFFF0000000000FFFuLL;
    if ( !v16 )
    {
      v15 |= 1uLL;
    }
    Process->UserDirectoryTableBase = v15;
  }
  else
  {
    v12 = v5 << 12;
    if ( KiFlushPcid )
    {
      v12 |= 2uLL;
    }
    Process->DirectoryTableBase = v12;
  }
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[2].ReadyListHead.Blink, 0x11u);
  return 1LL;
}
