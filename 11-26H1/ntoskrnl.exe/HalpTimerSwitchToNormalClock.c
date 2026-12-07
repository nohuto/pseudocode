/*
 * XREFs of HalpTimerSwitchToNormalClock
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockArm
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerClockArm
 *     HalpTimerGetInternalData
 *     KeGetClockTimerResolution
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalpTimerSwitchToNormalClock(char a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 InternalData; // rax
  __int64 result; // rax
  char v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  InternalData = HalpTimerGetInternalData(HalpAlwaysOnTimer);
  guard_dispatch_icall_no_overrides(InternalData);
  CurrentPrcb->PendingTickFlags &= ~2u;
  if ( a1 )
  {
    KeGetClockTimerResolution(&v7, &v8, &v6);
    if ( !v6 )
    {
      HalpTimerClockArm(0LL, v7, &v7);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
