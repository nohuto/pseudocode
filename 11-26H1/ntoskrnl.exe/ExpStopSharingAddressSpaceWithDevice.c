/*
 * XREFs of ExpStopSharingAddressSpaceWithDevice
 * Callers:
 *     ExStopSharingSystemAddressSpaceWithDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPrepareToStopSvmWithDevice
 *     ExpStopSvmWithDevice
 *     ExpUpdateSvmProcessDeviceShareForStop
 *     ExReleaseRundownProtection_0
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 */

__int64 __fastcall ExpStopSharingAddressSpaceWithDevice(struct _DEVICE_OBJECT *a1)
{
  struct _KTHREAD *CurrentThread; // r14
  int v3; // r13d
  int v4; // ebx
  _EX_RUNDOWN_REF *Process; // rbp
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 v10; // r8
  char v12; // [rsp+78h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  v12 = 0;
  v3 = HIDWORD(CurrentThread->ApcState.Process[4].Padding[0]);
  if ( !v3 )
  {
    return (unsigned int)-1073741808;
  }
  Process = (_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process;
  if ( !ExAcquireRundownProtection_0(Process + 61) )
  {
    return (unsigned int)-1073741558;
  }
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&Process[194], 0LL, 0LL, v6);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&Process[194], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&Process[194].Count, v7, (struct _KTHREAD *)&Process[194]);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  if ( !(unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_16;
  }
  if ( ExpUpdateSvmProcessDeviceShareForStop((__int64)Process, (__int64)a1, v10, &v12) )
  {
    if ( !v12 )
    {
      v4 = 0;
      goto LABEL_18;
    }
LABEL_16:
    v4 = ExpPrepareToStopSvmWithDevice(a1, (__int64)Process, v3 - 1);
    if ( v4 >= 0 )
    {
      v4 = ExpStopSvmWithDevice((__int64)a1, &Process->Count);
    }
    goto LABEL_18;
  }
  v4 = -1073741808;
LABEL_18:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&Process[194], 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&Process[194]);
  }
  KeAbPostRelease((ULONG_PTR)&Process[194]);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  ExReleaseRundownProtection_0(Process + 61);
  return (unsigned int)v4;
}
