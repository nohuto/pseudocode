/*
 * XREFs of ?NotifySharedPowerGraphicsPowerTransition@DXGGLOBAL@@QEAAXQEAXW4_DEVICE_POWER_STATE@@E@Z
 * Callers:
 *     DxgkNotifySharedPowerGraphicsPowerTransition
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGGLOBAL::NotifySharedPowerGraphicsPowerTransition(
        DXGGLOBAL *this,
        void *const a2,
        unsigned int a3,
        char a4)
{
  DXGGLOBAL *i; // rsi
  DXGGLOBAL *v8; // rbx
  KIRQL CurrentIrql; // al
  __int64 v10; // r8
  __int64 v11; // r12
  KIRQL v12; // al

  DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 222);
  for ( i = (DXGGLOBAL *)*((_QWORD *)this + 226); ; i = *(DXGGLOBAL **)i )
  {
    v8 = 0LL;
    if ( i != (DXGGLOBAL *)((char *)this + 1808) )
    {
      v8 = i;
    }
    if ( !v8 )
    {
      break;
    }
    if ( *((void *const *)v8 + 4) == a2 )
    {
      if ( *((_QWORD *)v8 + 5) )
      {
        CurrentIrql = KeGetCurrentIrql();
        LOBYTE(v10) = a4;
        v11 = CurrentIrql;
        (*((void (__fastcall **)(void *const, _QWORD, __int64, _QWORD))v8 + 5))(a2, a3, v10, *((_QWORD *)v8 + 3));
        if ( (_BYTE)v11 != KeGetCurrentIrql() )
        {
          v12 = KeGetCurrentIrql();
          WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v11, v12);
          WdLogGlobalForLineNumber = 7466;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 448);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 222, 0);
  KeLeaveCriticalRegion();
}
