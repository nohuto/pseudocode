/*
 * XREFs of KdPowerTransitionEx
 * Callers:
 *     HalReturnToFirmware
 *     KdDisableDebuggerWithLock
 *     KdEnableDebuggerWithLock
 *     KdPowerTransition
 *     PopFxDebuggerPowerCriticalTransitionCallback
 *     PpmEnterCoordinatedIdle
 *     PpmExitCoordinatedIdle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeGetEffectiveIrql
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PpmCancelExitLatencyTrace
 */

__int64 __fastcall KdPowerTransitionEx(int a1, char a2)
{
  unsigned int v2; // ebx
  int v4; // r8d
  int v5; // r8d
  unsigned __int8 CurrentIrql; // di
  int v7; // esi
  int v8; // ebx
  int v9; // edx
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // rcx
  unsigned __int8 EffectiveIrql; // bp
  __int64 v14; // rdx

  v2 = 0;
  if ( !KdPitchDebugger )
  {
    v4 = a1 & 0x40000000;
    if ( (_BYTE)KdDebuggerEnabled || v4 )
    {
      v5 = a1 ^ v4;
      CurrentIrql = -1;
      v7 = (((v5 >> 31) & 0x60000000) + 0x20000000) & v5;
      v8 = v5 ^ v7;
      if ( KdTransportMaxPacketSize != 1152 )
      {
        v7 = 0;
      }
      if ( a2 )
      {
        if ( KeGetEffectiveIrql() < 2u )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v9) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
          }
        }
        KeAcquireSpinLockAtDpcLevel(&KdDebuggerLock);
      }
      v10 = v8 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 && (unsigned int)(v11 - 1) >= 2 )
        {
          v2 = -1073741811;
        }
        else
        {
          v2 = KdPower(v7 | 4u, (__int64)&KdpContext);
        }
      }
      else
      {
        PpmCancelExitLatencyTrace((__int64)KeGetCurrentPrcb());
        EffectiveIrql = KeGetEffectiveIrql();
        if ( EffectiveIrql >= 2u )
        {
          LOBYTE(v12) = 1;
          guard_dispatch_icall_no_overrides(v12, 0LL);
        }
        v2 = KdPower(v7 | 1u, (__int64)&KdpContext);
        if ( EffectiveIrql >= 2u )
        {
          guard_dispatch_icall_no_overrides(0LL, 0LL);
        }
      }
      if ( a2 )
      {
        KxReleaseSpinLock(&KdDebuggerLock);
        if ( CurrentIrql != 0xFF )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v14) = CurrentIrql;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
          }
          __writecr8(CurrentIrql);
        }
      }
    }
  }
  return v2;
}
