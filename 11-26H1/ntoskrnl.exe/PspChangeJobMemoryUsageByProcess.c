/*
 * XREFs of PspChangeJobMemoryUsageByProcess
 * Callers:
 *     MiChargeFullProcessCommitment
 *     MiReturnFullProcessCharges
 *     MmAssignProcessToJob
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     PspLockJobMemoryLimitsExclusive
 *     PspScheduleEnforcementWorker
 *     PspSendJobNotification
 *     PspUnlockJobMemoryLimitsExclusive
 */

char __fastcall PspChangeJobMemoryUsageByProcess(char a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  struct _KTHREAD *CurrentThread; // rbx
  char v8; // si
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rbp
  __int64 v12; // r14
  __int64 v13; // rax
  int v16; // ebx
  __int64 v17; // rdi
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // r15
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r15
  unsigned __int64 v23; // r12
  int v24; // eax
  unsigned __int64 v25; // rdx
  BOOL v26; // ecx
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rdx
  int v33; // ecx
  unsigned __int64 v34; // rdx
  __int64 i; // r15
  __int64 v36; // rax
  int v37; // [rsp+20h] [rbp-68h]
  __int64 v38; // [rsp+28h] [rbp-60h]
  __int64 v39; // [rsp+28h] [rbp-60h]
  __int64 v40; // [rsp+30h] [rbp-58h]
  unsigned __int64 v41; // [rsp+38h] [rbp-50h]
  struct _KTHREAD *v42; // [rsp+40h] [rbp-48h]
  __int64 v44; // [rsp+A8h] [rbp+20h]

  v44 = a4;
  v5 = a2;
  if ( (a1 & 2) == 0 || !*(_QWORD *)(a3 + 672) )
  {
    return 1;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 1;
  v38 = *(_QWORD *)(*(_QWORD *)(a3 + 632) + 1312LL);
  v42 = CurrentThread;
  if ( CurrentThread )
  {
    --CurrentThread->SpecialApcDisable;
  }
  if ( v38 )
  {
    v9 = (AutoBoost *)KeAbPreAcquire(v38 + 1264, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v38 + 1264), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v38 + 1264), v9, (struct _KTHREAD *)(v38 + 1264));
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
    a4 = v44;
    v5 = a2;
  }
  v12 = v38;
  if ( (a1 & 4) != 0 )
  {
    v13 = a4;
    a4 = 0LL;
    v44 = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(a3 + 632);
  }
  v40 = v13;
  if ( v13 != a4 )
  {
    v39 = 0LL;
    v16 = a1 & 1;
    v37 = 0;
    v17 = v13;
    while ( 1 )
    {
      if ( v17 != v12 )
      {
        v18 = (AutoBoost *)KeAbPreAcquire(v17 + 1264, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
        v20 = v18;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 1264), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v17 + 1264), v18, (struct _KTHREAD *)(v17 + 1264));
        }
        if ( v20 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v20, v19);
          }
          else
          {
            *((_BYTE *)v20 + 10) = 1;
          }
        }
        v5 = a2;
      }
      v21 = *(_QWORD *)(v17 + 1208);
      v22 = v21 + v5;
      if ( v5 <= 0 )
      {
        if ( v22 > v21 )
        {
          v30 = v17;
          if ( !v8 )
          {
            v30 = v39;
          }
          v39 = v30;
          if ( v17 != v12 )
          {
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v17 + 1264));
            }
            KeAbPostRelease(v17 + 1264);
            v5 = a2;
          }
          v8 = 0;
          goto LABEL_51;
        }
      }
      else if ( v22 < v21 )
      {
        PspUnlockJobMemoryLimitsExclusive(v17, v12, 0LL);
        v5 = a2;
        v36 = v17;
        if ( !v8 )
        {
          v36 = v39;
        }
        v8 = 0;
        v39 = v36;
        goto LABEL_51;
      }
      v23 = 0LL;
      v24 = *(_DWORD *)(v17 + 256);
      v25 = v22 + *(_QWORD *)(v17 + 1568);
      v26 = 0;
      v41 = v25;
      if ( (v24 & 0x200000) != 0 && v25 > *(_QWORD *)(v17 + 704) )
      {
        v26 = v5 > 0;
      }
      a4 = 512LL;
      if ( (v24 & 0x200) != 0 && v22 > *(_QWORD *)(v17 + 696) && v5 > 0 )
      {
        break;
      }
      if ( v26 )
      {
        break;
      }
      if ( v8 )
      {
        *(_QWORD *)(v17 + 1208) = v22;
LABEL_40:
        v27 = *(_QWORD *)(v17 + 1216);
        if ( v27 )
        {
          v31 = v22;
          if ( (*(_DWORD *)v27 & 0x200000) != 0 )
          {
            v31 = v25;
          }
          v32 = *(_QWORD *)(v27 + 40);
          v33 = 0;
          if ( v32 && v5 > 0 && v31 > v32 )
          {
            v33 = 512;
          }
          v34 = *(_QWORD *)(v27 + 32);
          if ( v34 && v5 <= 0 && v31 < v34 )
          {
            v33 |= 0x8000u;
          }
          v37 |= v33;
        }
      }
LABEL_41:
      if ( v5 > 0 )
      {
        if ( v22 > *(_QWORD *)(v17 + 720) )
        {
          *(_QWORD *)(v17 + 720) = v22;
        }
        v23 = *(_QWORD *)(a3 + 984);
      }
      if ( v17 != v12 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v17 + 1264));
        }
        KeAbPostRelease(v17 + 1264);
        v5 = a2;
      }
      if ( v23 && v23 > *(_QWORD *)(v17 + 712) )
      {
        _m_prefetchw((const void *)(v17 + 712));
        v28 = *(_QWORD *)(v17 + 712);
        do
        {
          if ( v23 <= v28 )
          {
            break;
          }
          v29 = v28;
          v28 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 712), v23, v28);
        }
        while ( v28 != v29 );
      }
LABEL_51:
      v17 = *(_QWORD *)(v17 + 1304);
      if ( v17 == v44 )
      {
        CurrentThread = v42;
        if ( v8 )
        {
          if ( v37 )
          {
            PspScheduleEnforcementWorker(v12);
          }
        }
        else
        {
          for ( i = v40; i != v39; i = *(_QWORD *)(i + 1304) )
          {
            PspLockJobMemoryLimitsExclusive(i, v12, 0LL);
            *(_QWORD *)(i + 1208) -= a2;
            if ( i != v12 )
            {
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(i + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)(i + 1264));
              }
              KeAbPostRelease(i + 1264);
            }
          }
        }
        goto LABEL_15;
      }
    }
    if ( v16 )
    {
      *(_QWORD *)(v17 + 1208) = v22;
    }
    else if ( v8 )
    {
      v39 = v17;
      v8 = 0;
    }
    if ( *(_QWORD *)(v17 + 552) && (*(_DWORD *)(v17 + 1104) & 0x200) != 0 && (*(_DWORD *)(a3 + 496) & 0x24) == 4 )
    {
      _InterlockedOr((volatile signed __int32 *)(a3 + 496), 0x20u);
      PspSendJobNotification(v17, 10LL, *(_QWORD *)(a3 + 464), 1);
      v25 = v41;
      a4 = 512LL;
      v5 = a2;
    }
    if ( !v8 )
    {
      goto LABEL_41;
    }
    goto LABEL_40;
  }
LABEL_15:
  if ( v12 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 1264), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v12 + 1264));
    }
    KeAbPostRelease(v12 + 1264);
  }
  if ( CurrentThread )
  {
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return v8;
}
