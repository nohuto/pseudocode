/*
 * XREFs of PopThermalInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KiInitializeTimer2
 *     PopInitializeTimer
 *     PopInitializeWorkItem
 */

__int64 PopThermalInit()
{
  unsigned int i; // r8d
  __int64 v1; // rax
  unsigned int v2; // edx
  __int64 result; // rax

  LOBYTE(word_140F10E30) = 1;
  qword_140F123A8 = 0LL;
  PopThermalLock = 0LL;
  qword_140F10F48 = 0LL;
  PopThermalTelemetryLock = 0LL;
  qword_140F10E28 = 0LL;
  PopSystemThermalInfo = 0LL;
  PopInitializeTimer(
    (unsigned __int64)&PopThermalTelemetryTimer,
    (__int64)PopThermalTelemetryCallback,
    0LL,
    (__int64)PopThermalTelemetryWorker,
    0LL);
  if ( PopThermalPollingMode )
  {
    PopThermalPollingWakesAllowed = 1;
  }
  for ( i = 0; i < 0x15; ++i )
  {
    v1 = i;
    v2 = 100 * i / 0x14;
    PopThermalTrackingThresholds[v1] = v2;
  }
  word_140F10D32 = 0;
  KiInitializeTimer2((unsigned __int64)&unk_140F10D30, (__int64)PopThermalEventTransitionTimerCallback, 0LL, 0);
  byte_140F10D28 = 1;
  dword_140F10D2C = -1;
  result = PopInitializeWorkItem(
             (__int64)&PopThermalStateTransitionWorkItem,
             (__int64)PopThermalStateTransitionWorker,
             0LL);
  qword_140F10E08 = 0LL;
  PopThermalStateTransitionContext = 0LL;
  byte_140F10E10 = 1;
  return result;
}
