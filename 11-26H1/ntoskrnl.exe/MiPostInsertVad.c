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
  __int64 *v5; // rax
  __int64 v6; // r14
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  struct _KTHREAD *v13; // rsi
  bool v14; // zf
  struct _KTHREAD *v15; // rbp
  volatile _KAFFINITY_EX *ActiveProcessors; // rbx
  KIRQL v17; // al
  bool v18; // r8
  KIRQL v19; // si
  _QWORD *v20; // r10
  unsigned __int64 v21; // r9
  __int64 v22; // r8
  _QWORD *v23; // rax
  LONG *v24; // rcx

  if ( (*(_DWORD *)(a1 + 48) & 0x80000) == 0 )
  {
    v5 = *(__int64 **)(a1 + 80);
    *(_QWORD *)(a1 + 120) = (__int64)KeGetCurrentThread()->ApcState.Process | 1;
    v6 = *v5;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v6 + 104), 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v6 + 104), v8, (struct _KTHREAD *)(v6 + 104));
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(v6 + 56) & 0x400) == 0 )
    {
      v11 = (_QWORD *)(v6 + 8);
      v12 = *(_QWORD *)(v6 + 8);
      if ( *(_QWORD *)(v12 + 8) != v6 + 8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 112) = v11;
      *(_QWORD *)(a1 + 104) = v12;
      *(_QWORD *)(v12 + 8) = a1 + 104;
      *v11 = a1 + 104;
    }
    v13 = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v6 + 104));
    }
    KeAbPostRelease(v6 + 104);
    v14 = v13->SpecialApcDisable++ == -1;
    if ( v14 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v13->ApcState.ApcListHead[0].Flink != &v13->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( !a3 )
  {
    return;
  }
  v15 = KeGetCurrentThread();
  ActiveProcessors = v15->ApcState.Process[2].ActiveProcessors;
  MiLockAweVadsExclusive((__int64)v15);
  v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&ActiveProcessors[5].8);
  v18 = 0;
  v19 = v17;
  v20 = (_QWORD *)ActiveProcessors[4].StaticBitmap[30];
  v21 = *(unsigned int *)(*(_QWORD *)(a3 + 40) + 24LL) | ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 40)
                                                                                               + 32LL) << 32);
  if ( !v20 )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    v22 = v20[3];
    if ( v21 <= (*(unsigned int *)(v22 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v22 + 33) << 32))
      && v21 < (*(unsigned int *)(v22 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v22 + 32) << 32)) )
    {
      break;
    }
    v23 = (_QWORD *)v20[1];
    if ( !v23 )
    {
      v18 = 1;
      goto LABEL_23;
    }
LABEL_28:
    v20 = v23;
  }
  v23 = (_QWORD *)*v20;
  if ( *v20 )
  {
    goto LABEL_28;
  }
  v18 = 0;
LABEL_23:
  RtlAvlInsertNodeEx((__int64 *)&ActiveProcessors[4].StaticBitmap[30], (unsigned __int64)v20, v18, (_QWORD *)(a3 + 16));
  v24 = (LONG *)&ActiveProcessors[5].8;
  if ( v19 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v24);
  }
  else
  {
    ExReleaseSpinLockExclusive(v24, v19);
  }
  MiUnlockAweVadsExclusive((__int64)v15);
}
