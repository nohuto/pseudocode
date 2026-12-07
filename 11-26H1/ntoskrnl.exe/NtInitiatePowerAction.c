/*
 * XREFs of NtInitiatePowerAction
 * Callers:
 *     IopWarmEjectDevice
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopDiagTracePolicyInitiatePowerActionApiCall
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopThermalEventTransitionEnableDeepSleep
 *     PsIsCurrentThreadInServerSilo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtInitiatePowerAction(
        POWER_ACTION SystemAction,
        SYSTEM_POWER_STATE LightestSystemState,
        ULONG Flags,
        BOOLEAN Asynchronous)
{
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // r12
  _KEVENT *v10; // rdi
  int v11; // eax
  PVOID v12; // rdx
  int Lock; // ebx
  char *p_WaitListHead; // rsi
  struct _LIST_ENTRY *v16; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _KEVENT *Pool2; // rax
  LARGE_INTEGER Timeout; // [rsp+30h] [rbp-48h] BYREF
  int v20[4]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v21; // [rsp+48h] [rbp-30h] BYREF
  PVOID P[4]; // [rsp+58h] [rbp-20h] BYREF

  Timeout.QuadPart = -1500000000LL;
  v21 = 0LL;
  *(_OWORD *)P = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( SystemAction == PowerActionWarmEject )
    {
LABEL_31:
      Lock = -1073741811;
      goto LABEL_20;
    }
    if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, CurrentThread->PreviousMode) )
    {
      Lock = -1073741727;
      goto LABEL_20;
    }
  }
  if ( LightestSystemState > PowerSystemMaximum
    || SystemAction > PowerActionWarmEject
    || (Flags & 0x10000000) != 0
    || SystemAction == PowerActionSleep && LightestSystemState >= PowerSystemHibernate
    || (Flags & 0xCFFFFC0) != 0 )
  {
    goto LABEL_31;
  }
  if ( (unsigned int)(SystemAction - 4) > 2 && PsIsCurrentThreadInServerSilo() )
  {
    Lock = -1073741637;
    goto LABEL_20;
  }
  v20[0] = SystemAction;
  v10 = 0LL;
  v20[2] = 0;
  v20[1] = Flags;
  DWORD1(v21) = 128;
  v11 = PoCaptureReasonContext(0LL, PreviousMode, 0LL, 0, 0LL, (__int64 *)P);
  v12 = P[0];
  Lock = v11;
  if ( v11 < 0 )
  {
    v12 = 0LL;
  }
  P[0] = v12;
  if ( !PreviousMode && SystemAction == PowerActionShutdownOff && (Flags & 0x3000000) != 0 )
  {
    LODWORD(v21) = 15;
  }
  else
  {
    LODWORD(v21) = 4;
    PopDiagTracePolicyInitiatePowerActionApiCall(SystemAction, LightestSystemState);
  }
  if ( !Asynchronous )
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'WcAP');
    v10 = Pool2;
    if ( !Pool2 )
    {
      Lock = -1073741670;
      goto LABEL_20;
    }
    Pool2[1].Header.LockNV = 0;
    *(_QWORD *)&Pool2[2].Header.Lock = &v21;
    KeInitializeEvent(Pool2, NotificationEvent, 0);
    DWORD1(v21) |= 0x20u;
    *((_QWORD *)&v21 + 1) = v10;
  }
  if ( (unsigned int)(SystemAction - 4) <= 2 && (unk_140E67780 & 8) == 0 )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    unk_140E67780 |= 8u;
    PopBsdPowerTransitionExtension = dword_140F11134;
    PopBsdHandleRequest(11);
    PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  }
  PopAcquirePolicyLock();
  PopExecutePowerAction((__int64)&v21, 0, v20, LightestSystemState, 1u);
  PopReleasePolicyLock();
  PopThermalEventTransitionEnableDeepSleep(SystemAction);
  if ( v10 )
  {
    p_WaitListHead = (char *)&v10[1].Header.WaitListHead;
    if ( v10[1].Header.WaitListHead.Flink )
    {
      Lock = KeWaitForSingleObject(v10, Suspended, 0, 1u, &Timeout);
      if ( Lock == 258 && (byte_140F11121 & 3) != 0 )
      {
        Lock = KeWaitForSingleObject(v10, Suspended, 0, 1u, 0LL);
      }
      PopAcquirePolicyLock();
      v16 = *(struct _LIST_ENTRY **)p_WaitListHead;
      if ( *(char **)(*(_QWORD *)p_WaitListHead + 8LL) != p_WaitListHead
        || (Blink = v10[1].Header.WaitListHead.Blink, (char *)Blink->Flink != p_WaitListHead) )
      {
        __fastfail(3u);
      }
      Blink->Flink = v16;
      v16->Blink = Blink;
      PopReleasePolicyLock();
    }
    if ( Lock >= 0 )
    {
      Lock = v10[1].Header.Lock;
      if ( Lock >= 0 )
      {
        Lock = 0;
      }
    }
    ExFreePoolWithTag(v10, 0);
  }
LABEL_20:
  if ( P[0] )
  {
    PoDestroyReasonContext((_QWORD *)P[0]);
  }
  return Lock;
}
