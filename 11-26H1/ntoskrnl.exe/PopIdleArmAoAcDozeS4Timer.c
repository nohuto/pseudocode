/*
 * XREFs of PopIdleArmAoAcDozeS4Timer
 * Callers:
 *     PopIdleCsStateChanged
 *     PopPowerAggregatorDozeTimerWorker
 *     PopUpdateSmartUserPresencePredictions
 *     PopUpdateSystemIdleContext
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetTimer2
 *     memset_0
 *     PopFilterCapabilities
 *     PopIdleChooseDozeS4Time
 *     PopIsDozeSupported
 *     PopTraceSystemIdleS0LowPowerDozeTimerArmed
 */

void PopIdleArmAoAcDozeS4Timer()
{
  char v0; // bl
  KIRQL v1; // si
  int v2; // edi
  _BYTE v3[80]; // [rsp+20h] [rbp-58h] BYREF
  int v4; // [rsp+80h] [rbp+8h] BYREF
  __int64 v5; // [rsp+88h] [rbp+10h] BYREF

  v5 = 0LL;
  v4 = 0;
  memset_0(v3, 0, 0x4CuLL);
  if ( PopPlatformAoAcCapabilityInitialized )
  {
    if ( PopPlatformAoAc )
    {
      PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)v3);
      if ( PopIsDozeSupported(v3) )
      {
        if ( PopIdleChooseDozeS4Time((unsigned __int64 *)&v5, &v4) )
        {
          v0 = 0;
          v1 = KeAcquireSpinLockRaiseToDpc(&PopIdleAoAcDozeS4Lock);
          v2 = v4;
          if ( !byte_140F11074 )
          {
            KeSetTimer2((__int64)&PopIdleAoAcDozeS4Timer, v5, 0LL, 0LL);
            v0 = 1;
            dword_140F11078 = v2;
            byte_140F11074 = 1;
          }
          KeReleaseSpinLock(&PopIdleAoAcDozeS4Lock, v1);
          if ( v0 )
          {
            PopTraceSystemIdleS0LowPowerDozeTimerArmed(v2, v5);
          }
        }
      }
    }
  }
}
