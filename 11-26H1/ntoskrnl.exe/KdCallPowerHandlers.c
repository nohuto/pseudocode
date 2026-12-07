/*
 * XREFs of KdCallPowerHandlers
 * Callers:
 *     PopFxDebuggerPowerCriticalTransitionCallback
 *     PpmEnterCoordinatedIdle
 *     PpmExitCoordinatedIdle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KdCallPowerHandlers(unsigned int a1)
{
  unsigned __int8 CurrentIrql; // di
  __int64 *v4; // rbx
  int v5; // esi

  if ( !KdpPowerListHead )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireSpinLockAtDpcLevel(&KdpPowerSpinLock);
  v4 = (__int64 *)KdpPowerListHead;
  v5 = 0;
  while ( v4 != &KdpPowerListHead )
  {
    v5 = guard_dispatch_icall_no_overrides(a1, v4[3]);
    if ( v5 < 0 )
    {
      break;
    }
    v4 = (__int64 *)*v4;
  }
  KeReleaseSpinLock(&KdpPowerSpinLock, CurrentIrql);
  return (unsigned int)v5;
}
