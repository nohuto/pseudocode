/*
 * XREFs of PopEsPowerSettingBatteryThresholdCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsWorkItemSchedule
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsPowerSettingBatteryThresholdCallback(__int64 a1, int *a2, int a3)
{
  unsigned int v4; // ebx

  v4 = -1073741811;
  if ( a2 && a3 == 4 )
  {
    v4 = 0;
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
    dword_140F11E70 = *a2;
    if ( (unsigned int)dword_140F11E70 > 0x64 )
    {
      dword_140F11E70 = 100;
    }
    PopReleaseRwLock((signed __int64 *)&PopEsLock);
    PopEsWorkItemSchedule(2);
  }
  return v4;
}
