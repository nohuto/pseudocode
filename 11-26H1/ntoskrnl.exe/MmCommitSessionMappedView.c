/*
 * XREFs of MmCommitSessionMappedView
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiChargeSegmentCommit
 *     MiGetPteAddress
 *     MiLocatePagefileSubsection
 */

__int64 __fastcall MmCommitSessionMappedView(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v5; // rsi
  __int64 PteAddress; // r14
  __int64 v7; // r15
  struct _KLOCK_ENTRIES *v8; // r9
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rbp
  _QWORD *v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int *v16; // rax
  __int64 *v17; // r9
  bool v18; // zf
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  int v23; // esi
  unsigned __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v3 = a2 + a1;
  if ( v3 <= a1 )
  {
    return 3221225712LL;
  }
  CurrentThread = KeGetCurrentThread();
  v5 = a1 & 0xFFFFFFFFFFFFF000uLL;
  PteAddress = MiGetPteAddress((v3 - 1) | 0xFFF);
  v7 = MiGetPteAddress(v5);
  --CurrentThread->SpecialApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E34FC8, 0LL, 0LL, v8);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E34FC8, 0LL);
  v12 = v9;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E34FC8, v9, (struct _KTHREAD *)&qword_140E34FC8);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = P;
  if ( !P )
  {
    goto LABEL_35;
  }
  do
  {
    v14 = v13[11] & 0xFFFFFFFFFFFFF000uLL;
    if ( v5 >= v14 + v13[4] )
    {
      v13 = (_QWORD *)v13[1];
    }
    else
    {
      if ( v5 >= v14 )
      {
        break;
      }
      v13 = (_QWORD *)*v13;
    }
  }
  while ( v13 );
  if ( !v13 )
  {
LABEL_35:
    KeBugCheckEx(0xD7u, v5, 2uLL, 0LL, 0LL);
  }
  v15 = *(_QWORD *)v13[6];
  if ( *(_QWORD *)(v15 + 64) )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E34FC8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E34FC8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 3221225505LL;
  }
  else
  {
    v24 = v13[3] + ((v5 - (v13[11] & 0xFFFFFFFFFFFFF000uLL)) >> 12);
    v16 = MiLocatePagefileSubsection((unsigned int *)(v15 + 128), &v24);
    v17 = (__int64 *)v16;
    if ( !v16 )
    {
LABEL_15:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E34FC8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E34FC8);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
      v18 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v18
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 3221225712LL;
    }
    v20 = ((PteAddress - v7) >> 3) + 1;
    v21 = v20 + v24;
    while ( 1 )
    {
      v22 = v16[11];
      if ( v21 <= v22 )
      {
        break;
      }
      v16 = (unsigned int *)*((_QWORD *)v16 + 2);
      v21 -= v22;
      if ( !v16 )
      {
        goto LABEL_15;
      }
    }
    v23 = MiChargeSegmentCommit(v17, (__int64 *)(v17[1] + 8 * v24), v20);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E34FC8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E34FC8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    return v23 == 0 ? 0xC000012D : 0;
  }
}
