/*
 * XREFs of MiReapFileOnlyPfns
 * Callers:
 *     MiAddPhysicalMemory
 *     MiFileOnlyReaperWorker
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeSetActualBasePriorityThread
 *     KeSignalGate
 *     MiGetFileOnlyPagesToReap
 *     MiInsertPageChainHead
 *     MiRemovePhysicalMemory
 *     MiRetryFileOnlyFailedReapPages
 *     MiWaitForExtentDeletions
 */

void __fastcall MiReapFileOnlyPfns(int a1)
{
  KIRQL v1; // al
  __int64 v2; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  int BasePriority; // r15d
  __int64 v5; // rax
  volatile unsigned __int8 *v6; // rdx
  unsigned __int64 v7; // rsi
  ULONG_PTR FileOnlyPagesToReap; // rax
  ULONG_PTR v9; // rdi
  KIRQL v10; // al
  KIRQL v11; // dl
  __int64 v12; // r14
  KIRQL v13; // r8
  __int64 *v14; // rdx
  __int64 *v15; // r9
  __int64 v16; // rdx
  _QWORD *v17; // rdi
  _QWORD *v18; // rbx
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v19 = 0LL;
  if ( !a1 )
  {
    MiRetryFileOnlyFailedReapPages(1);
    v1 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
    if ( BYTE1(stru_140E2D510.ThreadLock) )
    {
      MiWaitForExtentDeletions(v2, v1);
    }
    else if ( v1 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E39DA0, v1);
    }
    return;
  }
  CurrentThread = KeGetCurrentThread();
  BasePriority = CurrentThread->BasePriority;
  v5 = KeAbPreAcquire(&stru_140E2D510, 0LL);
  v7 = v5;
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v6) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v5 + 33), v6, 1);
    }
    else
    {
      *(_BYTE *)(v5 + 10) = 1;
    }
    KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 4);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      FileOnlyPagesToReap = MiGetFileOnlyPagesToReap(&v19);
      v9 = FileOnlyPagesToReap;
      if ( FileOnlyPagesToReap == -1LL )
      {
        break;
      }
      v12 = v19;
      if ( (int)MiRemovePhysicalMemory(FileOnlyPagesToReap, v19, 34) < 0 )
      {
        v13 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
        v14 = (__int64 *)(48 * v9 - 0x220000000000LL);
        v15 = &v14[6 * v12 - 6];
        while ( v14 <= v15 )
        {
          MiInsertPageChainHead((__int64 *)&xmmword_140E2D4F0, v14);
          v14 = (__int64 *)(v16 + 48);
        }
        if ( v13 == 17 )
        {
          goto LABEL_21;
        }
        v11 = v13;
LABEL_23:
        ExReleaseSpinLockExclusive(&dword_140E39DA0, v11);
      }
    }
    v10 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
    if ( !qword_140E2D4E8 )
    {
      break;
    }
    if ( v10 != 17 )
    {
      v11 = v10;
      goto LABEL_23;
    }
LABEL_21:
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  v17 = *(_QWORD **)&stru_140E2D510.Header.Lock;
  *(_QWORD *)&stru_140E2D510.Header.Lock = 0LL;
  BYTE1(stru_140E2D510.ThreadLock) = 0;
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E39DA0, v10);
  }
  if ( v17 )
  {
    do
    {
      v18 = (_QWORD *)*v17;
      KeSignalGate((__int64)(v17 + 1), 1);
      v17 = v18;
    }
    while ( v18 );
  }
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, BasePriority);
  if ( v7 )
  {
    KeAbPostReleaseEx(&stru_140E2D510, v7);
  }
}
