/*
 * XREFs of MiReturnLockedVadOrNextVa
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiGetNextVad
 *     MiLockVadShared
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockVadTree
 *     MiWaitForVadDeletion
 */

__int64 __fastcall MiReturnLockedVadOrNextVa(unsigned __int64 a1, unsigned __int64 *a2, __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int64 v5; // rdi
  _KPROCESS *Process; // r13
  $75CFF6FCE1ED24E07DB953F9BF118585 *v7; // r15
  KIRQL v8; // al
  KIRQL v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  char v12; // cl
  __int64 NextVad; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rbx
  bool v17; // zf
  __int64 result; // rax
  LONG *v19; // rcx
  struct _KLOCK_ENTRIES *v20; // r9
  AutoBoost *v21; // rax
  AutoBoost *v22; // rsi

  *a3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v5 = a1 >> 12;
  Process = CurrentThread->ApcState.Process;
  v7 = &CurrentThread->152;
  while ( 1 )
  {
    --CurrentThread->SpecialApcDisable;
    v8 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1);
    v9 = v8;
    if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
    {
      MiUnlockVadTree(0, v8);
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != v7 )
      {
        KiCheckForKernelApcDelivery();
      }
      result = 3221225738LL;
      goto LABEL_18;
    }
    v10 = *(_QWORD *)&Process[3].Header.Lock;
    if ( !v10 )
    {
      break;
    }
    while ( v5 < (*(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32)) )
    {
      v11 = *(_QWORD *)v10;
      if ( !*(_QWORD *)v10 )
      {
        v12 = 0;
LABEL_9:
        if ( !v10 )
        {
          goto LABEL_31;
        }
        if ( !v12 )
        {
          v14 = *(unsigned int *)(v10 + 24);
          v15 = *(unsigned __int8 *)(v10 + 32);
          goto LABEL_13;
        }
        NextVad = MiGetNextVad(v10);
        if ( NextVad )
        {
          v14 = *(unsigned int *)(NextVad + 24);
          v15 = *(unsigned __int8 *)(NextVad + 32);
LABEL_13:
          v16 = (v14 | (v15 << 32)) << 12;
          goto LABEL_14;
        }
        v16 = 0x7FFFFFFF0000LL;
        goto LABEL_14;
      }
LABEL_7:
      v10 = v11;
    }
    if ( v5 > (*(unsigned int *)(v10 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32)) )
    {
      v11 = *(_QWORD *)(v10 + 8);
      if ( !v11 )
      {
        v12 = 1;
        goto LABEL_9;
      }
      goto LABEL_7;
    }
    if ( !_InterlockedIncrement((volatile signed __int32 *)(v10 + 36)) )
    {
      KeBugCheckEx(0x1Au, 0x41203uLL, v10, 0LL, 0LL);
    }
    v19 = (LONG *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
    if ( v9 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v19);
    }
    else
    {
      ExReleaseSpinLockShared(v19, v9);
    }
    MiLockVadShared((__int64)CurrentThread, v10);
    if ( (*(_DWORD *)(v10 + 48) & 1) != 0 )
    {
      LODWORD(CurrentThread[1].Queue) &= ~0x4000u;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v10 + 40), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v10 + 40));
      }
      KeAbPostRelease(v10 + 40);
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != v7 )
      {
        KiCheckForKernelApcDelivery();
      }
      --CurrentThread->SpecialApcDisable;
      v21 = (AutoBoost *)KeAbPreAcquire(v10 + 40, 0LL, 0LL, v20);
      v22 = v21;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 40), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v10 + 40), v21, (struct _KTHREAD *)(v10 + 40));
      }
      if ( v22 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          *((_BYTE *)v22 + 33) |= 2u;
        }
        else
        {
          *((_BYTE *)v22 + 10) = 1;
        }
      }
      LODWORD(CurrentThread[1].Queue) |= 0x80u;
      MiWaitForVadDeletion(v10);
      MiUnlockAndDereferenceVad(v10);
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != v7 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
    else
    {
      v17 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != v7 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( v5 >= (*(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32))
        && v5 <= (*(unsigned int *)(v10 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32)) )
      {
        *a2 = v10;
        return 0LL;
      }
      MiUnlockAndDereferenceVadShared(v10);
    }
  }
LABEL_31:
  v16 = 0x7FFFFFFF0000LL;
LABEL_14:
  MiUnlockVadTree(0, v9);
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v7->ApcState.ApcListHead[0].Flink != v7 )
  {
    KiCheckForKernelApcDelivery();
  }
  *a3 = v16;
  result = 0LL;
LABEL_18:
  *a2 = 0LL;
  return result;
}
