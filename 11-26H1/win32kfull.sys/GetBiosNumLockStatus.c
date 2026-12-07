/*
 * XREFs of ?GetBiosNumLockStatus@@YAXXZ
 * Callers:
 *     InitKeyboard
 * Callees:
 *     <none>
 */

void GetBiosNumLockStatus(void)
{
  _INTERFACE_TYPE v0; // ebx
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  __int64 UserSessionState; // rax
  int Context; // [rsp+50h] [rbp+8h] BYREF
  _CONFIGURATION_TYPE PeripheralType; // [rsp+58h] [rbp+10h] BYREF
  _CONFIGURATION_TYPE ControllerType; // [rsp+60h] [rbp+18h] BYREF
  _INTERFACE_TYPE BusType; // [rsp+68h] [rbp+20h] BYREF

  Context = 0;
  v0 = Internal;
  ControllerType = KeyboardController;
  PeripheralType = KeyboardPeripheral;
  while ( (unsigned int)v0 < MaximumInterfaceType )
  {
    BusType = v0;
    IoQueryDeviceDescription(
      &BusType,
      0LL,
      &ControllerType,
      0LL,
      &PeripheralType,
      0LL,
      KeyboardDeviceSpecificCallout,
      &Context);
    if ( BYTE2(Context) )
    {
      UserSessionState = W32GetUserSessionState(v2, v1, v3);
      *(_WORD *)(UserSessionState + 13874) = Context;
      return;
    }
    ++v0;
  }
}
