/*
 * XREFs of EtwpUpdatePeriodicCaptureState
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckNotificationAccess
 *     EtwpReleaseLoggerContext
 *     ExAllocatePool2
 *     ExAllocateTimer
 *     ExCancelTimer
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExSetTimer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwpUpdatePeriodicCaptureState(__int64 a1, unsigned int a2, unsigned __int16 a3, const void *a4)
{
  __int64 v4; // r12
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v7; // edx
  unsigned int *v8; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  unsigned int *v10; // r14
  int v11; // edi
  int i; // ebx
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rbx
  PVOID v16; // rbx
  PVOID Pool2; // rax
  _EX_TIMER *v18; // rcx
  PVOID v19; // rax
  PEX_TIMER Timer; // rax
  _EX_TIMER *v21; // rcx
  LONGLONG v22; // rdx
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+20h] [rbp-58h] BYREF

  v4 = a3;
  Parameters = 0LL;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v8 = EtwpAcquireLoggerContextByLoggerId(CurrentServerSiloGlobals[104], v7, 0);
  v10 = v8;
  if ( v8 )
  {
    if ( (v8[204] & 0x40) != 0 )
    {
      v11 = -1073741162;
LABEL_34:
      EtwpReleaseLoggerContext(v10, 0);
      return (unsigned int)v11;
    }
    v11 = 0;
    for ( i = 0; i < (int)v4; ++i )
    {
      v11 = EtwpCheckNotificationAccess((__int64)a4 + 16 * i, v10 + 69);
      if ( v11 < 0 )
      {
        v11 = -1073741790;
        goto LABEL_34;
      }
    }
    v13 = (AutoBoost *)KeAbPreAcquire((__int64)(v10 + 172), 0LL, 0LL, v9);
    v15 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v10 + 172, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v10 + 86, v13, (struct _KTHREAD *)(v10 + 172));
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v15, v14);
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    v16 = (PVOID)*((_QWORD *)v10 + 168);
    if ( v16 )
    {
      goto LABEL_38;
    }
    if ( !(_WORD)v4 )
    {
LABEL_31:
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 86, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v10 + 86);
      }
      KeAbPostRelease((ULONG_PTR)(v10 + 172));
      goto LABEL_34;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'UwtE');
    *((_QWORD *)v10 + 168) = Pool2;
    v16 = Pool2;
    if ( Pool2 )
    {
LABEL_38:
      if ( *((_QWORD *)v16 + 3) )
      {
        v18 = (_EX_TIMER *)*((_QWORD *)v16 + 1);
        if ( v18 )
        {
          ExCancelTimer(v18, 0LL);
          *((_DWORD *)v16 + 16) = 0;
        }
        ExFreePoolWithTag(*((PVOID *)v16 + 3), 0);
        *((_QWORD *)v16 + 3) = 0LL;
        *((_WORD *)v16 + 8) = 0;
      }
      if ( !(_WORD)v4 )
      {
        goto LABEL_31;
      }
      v19 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v4, 'UwtE');
      *((_QWORD *)v16 + 3) = v19;
      if ( v19 )
      {
        *((_WORD *)v16 + 8) = v4;
        memmove(v19, a4, 16 * v4);
        if ( !*((_QWORD *)v16 + 1) )
        {
          Timer = ExAllocateTimer(PeriodicCaptureStateTimerCallback, v10, 8u);
          *((_QWORD *)v16 + 1) = Timer;
          if ( !Timer )
          {
            ExFreePoolWithTag(*((PVOID *)v16 + 3), 0);
            *((_QWORD *)v16 + 3) = 0LL;
            *((_WORD *)v16 + 8) = 0;
            goto LABEL_19;
          }
          *((_QWORD *)v16 + 7) = v10;
          *((_QWORD *)v16 + 6) = SendCaptureStateNotificationsWorker;
          *((_QWORD *)v16 + 4) = 0LL;
        }
        *(_QWORD *)&Parameters.Version = 0LL;
        Parameters.NoWakeTolerance = -1LL;
        v21 = (_EX_TIMER *)*((_QWORD *)v16 + 1);
        v22 = -10000000LL * a2;
        *(_QWORD *)v16 = v22;
        ExSetTimer(v21, v22, 0LL, &Parameters);
        *((_DWORD *)v16 + 16) = 1;
        goto LABEL_31;
      }
    }
LABEL_19:
    v11 = -1073741801;
    goto LABEL_31;
  }
  return (unsigned int)-1073741811;
}
