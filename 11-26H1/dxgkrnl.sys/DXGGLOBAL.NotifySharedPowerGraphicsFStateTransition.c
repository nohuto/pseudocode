/*
 * XREFs of ?NotifySharedPowerGraphicsFStateTransition@DXGGLOBAL@@QEAAXQEAXKIE@Z
 * Callers:
 *     ?DxgkPowerRuntimeComponentIdleStateCallback@@YAXPEAXKK@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGGLOBAL::NotifySharedPowerGraphicsFStateTransition(
        DXGGLOBAL *this,
        void *const a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  DXGGLOBAL *i; // rsi
  DXGGLOBAL *v9; // rdi
  KIRQL CurrentIrql; // al
  __int64 v11; // r9
  __int64 v12; // r12
  KIRQL v13; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  char v15; // [rsp+90h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v15 = 0;
  if ( KeGetCurrentIrql() >= 2u )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)this + 221, &LockHandle);
  }
  else if ( *((struct _KTHREAD **)this + 223) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 222);
    v15 = 1;
  }
  for ( i = (DXGGLOBAL *)*((_QWORD *)this + 226); ; i = *(DXGGLOBAL **)i )
  {
    v9 = 0LL;
    if ( i != (DXGGLOBAL *)((char *)this + 1808) )
    {
      v9 = i;
    }
    if ( !v9 )
    {
      break;
    }
    if ( *((void *const *)v9 + 4) == a2 && *((_QWORD *)v9 + 7) )
    {
      CurrentIrql = KeGetCurrentIrql();
      LOBYTE(v11) = a5;
      v12 = CurrentIrql;
      (*((void (__fastcall **)(void *const, _QWORD, _QWORD, __int64, _QWORD))v9 + 7))(
        a2,
        a3,
        a4,
        v11,
        *((_QWORD *)v9 + 3));
      if ( (_BYTE)v12 != KeGetCurrentIrql() )
      {
        v13 = KeGetCurrentIrql();
        WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v12, v13);
        WdLogGlobalForLineNumber = 7421;
      }
    }
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else if ( v15 )
  {
    _InterlockedDecrement((volatile signed __int32 *)this + 448);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 222, 0);
    KeLeaveCriticalRegion();
  }
}
