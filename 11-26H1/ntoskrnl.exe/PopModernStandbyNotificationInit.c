/*
 * XREFs of PopModernStandbyNotificationInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     PoRegisterPowerSettingCallback
 *     PoUnregisterPowerSettingCallback
 */

_QWORD *PopModernStandbyNotificationInit()
{
  qword_140F0D028 = 0LL;
  PopModernStandbyStateNotify = 0LL;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopModernStandbyStateNotify);
  if ( PoRegisterPowerSettingCallback(
         0LL,
         &GUID_GLOBAL_USER_PRESENCE,
         PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F0D040) < 0
    || PoRegisterPowerSettingCallback(
         0LL,
         &GUID_CONSOLE_DISPLAY_STATE,
         PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F0D048) < 0
    || PoRegisterPowerSettingCallback(
         0LL,
         &GUID_LOW_POWER_EPOCH,
         PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F0D050) < 0
    || PoRegisterPowerSettingCallback(
         0LL,
         &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
         PopModernStandbyNotificationCallback,
         0LL,
         &qword_140F0D058) < 0 )
  {
    if ( qword_140F0D058 )
    {
      PoUnregisterPowerSettingCallback(qword_140F0D058);
      qword_140F0D058 = 0LL;
    }
    if ( qword_140F0D050 )
    {
      PoUnregisterPowerSettingCallback(qword_140F0D050);
      qword_140F0D050 = 0LL;
    }
    if ( qword_140F0D048 )
    {
      PoUnregisterPowerSettingCallback(qword_140F0D048);
      qword_140F0D048 = 0LL;
    }
    if ( qword_140F0D040 )
    {
      PoUnregisterPowerSettingCallback(qword_140F0D040);
      qword_140F0D040 = 0LL;
    }
  }
  return PopReleaseRwLock((signed __int64 *)&PopModernStandbyStateNotify);
}
