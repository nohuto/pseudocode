/*
 * XREFs of KdDisableDebuggerWithLock
 * Callers:
 *     KdDisableDebugger
 *     KdInitSystem
 * Callees:
 *     KdpAllowDisable
 *     KdPowerTransitionEx
 *     KdpSuspendAllBreakpoints
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 KdDisableDebuggerWithLock()
{
  unsigned __int8 CurrentIrql; // bl
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rdx

  if ( KdPitchDebugger )
  {
    return 3221226324LL;
  }
  if ( KdBlockEnable )
  {
    return 3221225506LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  KeAcquireSpinLockAtDpcLevel(&KdDebuggerLock);
  if ( KdDisableCount )
  {
    goto LABEL_16;
  }
  KdPreviouslyEnabled = (char)KdDebuggerEnabled;
  if ( !(_BYTE)KdDebuggerEnabled )
  {
    goto LABEL_16;
  }
  v2 = KdpAllowDisable();
  if ( v2 >= 0 )
  {
    if ( (_BYTE)KdDebuggerEnabled )
    {
      KdpSuspendAllBreakpoints();
      *(_BYTE *)(MmWriteableSharedUserData + 724) = 0;
      LOBYTE(KdDebuggerNotPresent) = 1;
      LOBYTE(KdDebuggerEnabled) = 0;
      KdpDebugRoutineSelect = 0;
      KdPowerTransitionEx(1073741828, 0);
    }
LABEL_16:
    ++KdDisableCount;
    KxReleaseSpinLock(&KdDebuggerLock);
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    v2 = 0;
    goto LABEL_19;
  }
  KxReleaseSpinLock(&KdDebuggerLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
LABEL_19:
  __writecr8(CurrentIrql);
  return (unsigned int)v2;
}
