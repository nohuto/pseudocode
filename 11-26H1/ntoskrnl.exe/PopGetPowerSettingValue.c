/*
 * XREFs of PopGetPowerSettingValue
 * Callers:
 *     PopBatteryUpdateAlarms
 *     PopCaptureSleepStudyStatistics
 *     PopEsInStandbyEvaluate
 *     PopScanIdleList
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     memmove
 *     PopFindPowerSettingConfiguration
 */

__int64 __fastcall PopGetPowerSettingValue(
        _QWORD *a1,
        __int64 a2,
        signed int a3,
        void *a4,
        unsigned int a5,
        unsigned int *a6)
{
  PVOID *PowerSettingConfiguration; // rax
  _DWORD *v10; // rdx
  unsigned int v11; // edx
  unsigned int v12; // ebx

  ExAcquireFastMutex(&PopSettingLock);
  if ( (unsigned int)a3 > 1 )
  {
    a3 = dword_140F11E2C;
  }
  PowerSettingConfiguration = PopFindPowerSettingConfiguration(a1, -1);
  if ( PowerSettingConfiguration && (v10 = PowerSettingConfiguration[a3 + 8]) != 0LL )
  {
    v11 = v10[1];
    *a6 = v11;
    if ( a5 < v11 )
    {
      v12 = -1073741306;
    }
    else
    {
      v12 = 0;
      memmove(a4, (char *)PowerSettingConfiguration[a3 + 8] + 12, v11);
    }
  }
  else
  {
    v12 = -1073741811;
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  return v12;
}
