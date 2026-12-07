/*
 * XREFs of EtwpCoverageSamplerStop
 * Callers:
 *     EtwpCoverageSamplerClose
 *     EtwpSetCoverageSamplerInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCovSampCaptureContextStop
 *     EtwpCovSampProcessCleanup
 *     EtwpUpdateGlobalGroupMasks
 *     EtwUnregister
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeStopProfile
 *     ObfDereferenceObject
 *     PsGetNextProcess
 *     PsRemoveLoadImageNotifyRoutine
 */

NTSTATUS __fastcall EtwpCoverageSamplerStop(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  void *v6; // r12
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rsi
  int v11; // eax
  struct _KTHREAD *v12; // rcx
  struct _KLOCK_ENTRIES *v13; // r9
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  __int64 v17; // r13
  int v18; // eax
  __int64 v19; // rcx
  __int64 *i; // rcx
  __int64 v21; // r15
  struct _KTHREAD *v22; // rcx
  AutoBoost *v23; // rax
  void *v24; // rdx
  AutoBoost *v25; // r14
  __int64 *NextProcess; // rax
  struct _KLOCK_ENTRIES *v27; // r9
  __int64 *v28; // rbp
  REGHANDLE v29; // rcx

  CurrentThread = KeGetCurrentThread();
  v6 = 0LL;
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCovSampGlobals, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCovSampGlobals, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&EtwpCovSampGlobals, v7, (struct _KTHREAD *)&EtwpCovSampGlobals);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  qword_140F03D08 = (__int64)KeGetCurrentThread();
  if ( qword_140F03D18 == a1 )
  {
    v11 = *(_DWORD *)(a1 + 1728);
    if ( (v11 & 2) == 0 )
    {
      *(_DWORD *)(a1 + 1728) = v11 | 2;
      qword_140F03D08 = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCovSampGlobals, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCovSampGlobals);
      }
      KeAbPostRelease((ULONG_PTR)&EtwpCovSampGlobals);
      KeLeaveCriticalRegion();
      ExWaitForRundownProtectionRelease(&stru_140F03D20);
      _InterlockedExchange64((volatile __int64 *)&stru_140F03D20, 1LL);
      v12 = KeGetCurrentThread();
      --v12->KernelApcDisable;
      v14 = (AutoBoost *)KeAbPreAcquire((__int64)&EtwpCovSampGlobals, 0LL, 0LL, v13);
      v9 = _interlockedbittestandset64((volatile signed __int32 *)&EtwpCovSampGlobals, 0LL);
      v16 = v14;
      if ( v9 )
      {
        ExfAcquirePushLockExclusiveEx(&EtwpCovSampGlobals, v14, (struct _KTHREAD *)&EtwpCovSampGlobals);
      }
      if ( v16 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v16, v15);
        }
        else
        {
          *((_BYTE *)v16 + 10) = 1;
        }
      }
      v6 = (void *)qword_140F03D18;
      v17 = qword_140F03D28;
      qword_140F03D08 = (__int64)KeGetCurrentThread();
      qword_140F03D18 = 0LL;
      v18 = *(_DWORD *)(a1 + 1660);
      if ( (v18 & 8) != 0 )
      {
        KeStopProfile(qword_140F03D28 + 16);
        *(_DWORD *)(a1 + 1660) &= ~8u;
        v18 = *(_DWORD *)(a1 + 1660);
      }
      if ( (v18 & 2) != 0 )
      {
        PsRemoveLoadImageNotifyRoutine(EtwpCovSampImageNotify);
        *(_DWORD *)(a1 + 1660) &= ~2u;
        v18 = *(_DWORD *)(a1 + 1660);
      }
      if ( (v18 & 4) != 0 )
      {
        v19 = EtwpHostSiloState;
        *(_DWORD *)(EtwpHostSiloState + 4848) &= 0xFFFFFDFB;
        *(_DWORD *)(v19 + 4844) &= 0xFFFFEFFB;
        EtwpUpdateGlobalGroupMasks(v19, 0, 9u);
        *(_DWORD *)(a1 + 1660) &= ~4u;
      }
      for ( i = 0LL; ; i = v28 )
      {
        NextProcess = PsGetNextProcess(i);
        v28 = NextProcess;
        if ( !NextProcess )
        {
          break;
        }
        v21 = NextProcess[238];
        if ( v21 )
        {
          v22 = KeGetCurrentThread();
          --v22->KernelApcDisable;
          v23 = (AutoBoost *)KeAbPreAcquire(v21 + 8, 0LL, 0LL, v27);
          v25 = v23;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 8), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v21 + 8), v23, (struct _KTHREAD *)(v21 + 8));
          }
          if ( v25 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v25, v24);
            }
            else
            {
              *((_BYTE *)v25 + 10) = 1;
            }
          }
          *(_QWORD *)(v21 + 16) = KeGetCurrentThread();
          EtwpCovSampProcessCleanup(v21, 1);
          *(_QWORD *)(v21 + 16) = 0LL;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 8), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v21 + 8));
          }
          KeAbPostRelease(v21 + 8);
          KeLeaveCriticalRegion();
        }
      }
      EtwpCovSampCaptureContextStop(v17);
      *(_DWORD *)(a1 + 1660) &= ~1u;
    }
  }
  if ( (struct _KTHREAD *)qword_140F03D08 == KeGetCurrentThread() )
  {
    qword_140F03D08 = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EtwpCovSampGlobals, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&EtwpCovSampGlobals);
    }
    KeAbPostRelease((ULONG_PTR)&EtwpCovSampGlobals);
    KeLeaveCriticalRegion();
  }
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  v29 = qword_140E09150;
  qword_140E09150 = 0LL;
  dword_140E09130 = 0;
  return EtwUnregister(v29);
}
