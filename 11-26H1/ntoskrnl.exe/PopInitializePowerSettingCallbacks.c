/*
 * XREFs of PopInitializePowerSettingCallbacks
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PoRegisterPowerSettingCallback
 *     PpmInfoRegisterCallbacks
 */

NTSTATUS PopInitializePowerSettingCallbacks()
{
  __int64 i; // rbx
  char *v1; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i != 63; ++i )
  {
    PoRegisterPowerSettingCallback(
      0LL,
      *((LPCGUID *)&PopInitialSettingCallbacks + 2 * i),
      (PPOWER_SETTING_CALLBACK)*(&off_140D23728 + 2 * i),
      0LL,
      0LL);
  }
  PpmInfoRegisterCallbacks();
  v1 = 0LL;
  do
  {
    PoRegisterPowerSettingCallback(
      0LL,
      *(&GUIDS_BATTERY_DISCHARGE_ACTION + (_QWORD)v1),
      PopBatteryAlarmPowerSettingCallback,
      v1,
      0LL);
    PoRegisterPowerSettingCallback(
      0LL,
      *(&GUIDS_BATTERY_DISCHARGE_LEVEL + (_QWORD)v1),
      PopBatteryAlarmPowerSettingCallback,
      v1,
      0LL);
    result = PoRegisterPowerSettingCallback(
               0LL,
               *(&GUIDS_BATTERY_DISCHARGE_FLAGS + (_QWORD)v1),
               PopBatteryAlarmPowerSettingCallback,
               v1,
               0LL);
    ++v1;
  }
  while ( v1 != (char *)4 );
  return result;
}
