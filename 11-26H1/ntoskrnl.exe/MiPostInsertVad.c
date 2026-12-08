/*
 * XREFs of MiPostInsertVad
 * Callers:
 *     MiPerformVadSplitting
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiLockAweVadsExclusive
 *     MiUnlockAweVadsExclusive
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiPostInsertVad(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  __int64 *v6; // rax
  __int64 v7; // r14
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  struct _KTHREAD *v14; // rsi
  bool v15; // zf
  struct _KTHREAD *v16; // rbp
  volatile _KAFFINITY_EX *ActiveProcessors; // rbx
  KIRQL v18; // al
  bool v19; // r8
  KIRQL v20; // si
  _QWORD *v21; // r10
  unsigned __int64 v22; // r9
  __int64 v23; // r8
  _QWORD *v24; // rax
  LONG *v25; // rcx

  if ( (*(_DWORD *)(a1 + 48) & 0x80000) == 0 )
  {
    v6 = *(__int64 **)(a1 + 80);
    *(_QWORD *)(a1 + 120) = (__int64)KeGetCurrentThread()->ApcState.Process | 1;
    v7 = *v6;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire(v7 + 104, 0LL, 0LL, v3);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v7 + 104), v9, (struct _KTHREAD *)(v7 + 104));
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(v7 + 56) & 0x400) == 0 )
    {
      v12 = (_QWORD *)(v7 + 8);
      v13 = *(_QWORD *)(v7 + 8);
      if ( *(_QWORD *)(v13 + 8) != v7 + 8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 112) = v12;
      *(_QWORD *)(a1 + 104) = v13;
      *(_QWORD *)(v13 + 8) = a1 + 104;
      *v12 = a1 + 104;
    }
    v14 = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v7 + 104));
    }
    KeAbPostRelease(v7 + 104);
    v15 = v14->SpecialApcDisable++ == -1;
    if ( v15 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v14->ApcState.ApcListHead[0].Flink != &v14->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( !a3 )
  {
    return;
  }
  v16 = KeGetCurrentThread();
  ActiveProcessors = v16->ApcState.Process[2].ActiveProcessors;
  MiLockAweVadsExclusive(v16);
  v18 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&ActiveProcessors[5].8);
  v19 = 0;
  v20 = v18;
  v21 = (_QWORD *)ActiveProcessors[4].StaticBitmap[30];
  v22 = *(unsigned int *)(*(_QWORD *)(a3 + 40) + 24LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 40)
                                                                                               + 32LL) << 32);
  if ( !v21 )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    v23 = v21[3];
    if ( v22 <= (*(unsigned int *)(v23 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 33) << 32))
      && v22 < (*(unsigned int *)(v23 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 32) << 32)) )
    {
      break;
    }
    v24 = (_QWORD *)v21[1];
    if ( !v24 )
    {
      v19 = 1;
      goto LABEL_23;
    }
LABEL_28:
    v21 = v24;
  }
  v24 = (_QWORD *)*v21;
  if ( *v21 )
  {
    goto LABEL_28;
  }
  v19 = 0;
LABEL_23:
  RtlAvlInsertNodeEx(
    (LIST_ENTRY *)&ActiveProcessors[4].StaticBitmap[30],
    (unsigned __int64)v21,
    v19,
    (_QWORD *)(a3 + 16));
  v25 = (LONG *)&ActiveProcessors[5].8;
  if ( v20 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v25);
  }
  else
  {
    ExReleaseSpinLockExclusive(v25, v20);
  }
  MiUnlockAweVadsExclusive(v16);
}
