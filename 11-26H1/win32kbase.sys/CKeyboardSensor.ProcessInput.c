/*
 * XREFs of ?ProcessInput@CKeyboardSensor@@EEAAJPEAXKK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?ProcessInput@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_N@Z
 *     RIMRefreshDeviceAttributes
 */

__int64 __fastcall CKeyboardSensor::ProcessInput(
        char **this,
        const struct _KEYBOARD_INPUT_DATA *a2,
        __int64 a3,
        unsigned int a4,
        char *a5)
{
  unsigned __int8 v8; // bl
  struct DEVICEINFO *DeviceInfo; // rax
  __int64 v10; // rcx

  v8 = a2->UnitId == 0xFFFE || a2->UnitId == 0xFFFD;
  DeviceInfo = CBaseInput::FindDeviceInfo((CBaseInput *)this, a5, v8);
  if ( DeviceInfo && (unsigned int)CKeyboardProcessor::ProcessInput(v10, (__int64)DeviceInfo, a2, a4, v8) == 1 )
  {
    RIMRefreshDeviceAttributes(this[1], a5);
  }
  return 0LL;
}
