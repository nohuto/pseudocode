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
  struct _KLOCK_ENTRIES *v1; // r9
  KIRQL v2; // al
  __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rbp
  int BasePriority; // r15d
  __int64 v6; // rax
  volatile unsigned __int8 *v7; // rdx
  unsigned __int64 v8; // rsi
  ULONG_PTR FileOnlyPagesToReap; // rax
  ULONG_PTR v10; // rdi
  KIRQL v11; // al
  KIRQL v12; // dl
  __int64 v13; // r14
  KIRQL v14; // r8
  __int64 *v15; // rdx
  __int64 *v16; // r9
  __int64 v17; // rdx
  __int64 *v18; // rdi
  __int64 *v19; // rbx
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  v20 = 0LL;
  if ( !a1 )
  {
    MiRetryFileOnlyFailedReapPages(1);
    v2 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
    if ( BYTE1(stru_140E2D510.ThreadLock) )
    {
      MiWaitForExtentDeletions(v3, v2);
    }
    else if ( v2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E39DA0, v2);
    }
    return;
  }
  CurrentThread = KeGetCurrentThread();
  BasePriority = CurrentThread->BasePriority;
  v6 = KeAbPreAcquire((__int64)&stru_140E2D510, 0LL, 0LL, v1);
  v8 = v6;
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v6 + 33), v7, 1);
    }
    else
    {
      *(_BYTE *)(v6 + 10) = 1;
    }
    KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, 4);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      FileOnlyPagesToReap = MiGetFileOnlyPagesToReap(&v20);
      v10 = FileOnlyPagesToReap;
      if ( FileOnlyPagesToReap == -1LL )
      {
        break;
      }
      v13 = v20;
      if ( (int)MiRemovePhysicalMemory(FileOnlyPagesToReap, v20, 34) < 0 )
      {
        v14 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
        v15 = (__int64 *)(48 * v10 - 0x220000000000LL);
        v16 = &v15[6 * v13 - 6];
        while ( v15 <= v16 )
        {
          MiInsertPageChainHead((__int64 *)&xmmword_140E2D4F0, v15);
          v15 = (__int64 *)(v17 + 48);
        }
        if ( v14 == 17 )
        {
          goto LABEL_21;
        }
        v12 = v14;
LABEL_23:
        ExReleaseSpinLockExclusive(&dword_140E39DA0, v12);
      }
    }
    v11 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
    if ( !qword_140E2D4E8 )
    {
      break;
    }
    if ( v11 != 17 )
    {
      v12 = v11;
      goto LABEL_23;
    }
LABEL_21:
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  v18 = *(__int64 **)&stru_140E2D510.Header.Lock;
  *(_QWORD *)&stru_140E2D510.Header.Lock = 0LL;
  BYTE1(stru_140E2D510.ThreadLock) = 0;
  if ( v11 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E39DA0, v11);
  }
  if ( v18 )
  {
    do
    {
      v19 = (__int64 *)*v18;
      KeSignalGate((_KGATE *)(v18 + 1), 1);
      v18 = v19;
    }
    while ( v19 );
  }
  KeSetActualBasePriorityThread((ULONG_PTR)CurrentThread, BasePriority);
  if ( v8 )
  {
    KeAbPostReleaseEx(&stru_140E2D510, v8);
  }
}
