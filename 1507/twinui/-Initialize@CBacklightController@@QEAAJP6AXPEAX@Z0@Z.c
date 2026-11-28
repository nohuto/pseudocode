/*
 * XREFs of ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18052E46C
 * Callers:
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180505EC4 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBacklightController::Initialize(CBacklightController *this, void (*a2)(void *), void *a3)
{
  unsigned int v4; // ebx
  signed int v5; // eax
  bool v6; // zf
  bool v7; // sf
  _QWORD Recipient[3]; // [rsp+20h] [rbp-18h] BYREF
  HPOWERNOTIFY RegistrationHandle; // [rsp+48h] [rbp+10h] BYREF

  RegistrationHandle = a2;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 1) = CHardwareButtonFlyout::s_BrightnessChangeCallback;
  Recipient[1] = this;
  v4 = 0;
  Recipient[0] = CBacklightController::s_NotifyCallback;
  v5 = PowerSettingRegisterNotification(&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS, 2u, Recipient, &RegistrationHandle);
  v6 = v5 == 0;
  v7 = v5 < 0;
  if ( v5
    || (*((_QWORD *)this + 4) = RegistrationHandle,
        v5 = PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, Recipient, &RegistrationHandle),
        v6 = v5 == 0,
        v7 = v5 < 0,
        v5) )
  {
    if ( v7 || v6 )
      return (unsigned int)v5;
    else
      return (unsigned __int16)v5 | 0x80070000;
  }
  else
  {
    *((_QWORD *)this + 3) = RegistrationHandle;
  }
  return v4;
}
