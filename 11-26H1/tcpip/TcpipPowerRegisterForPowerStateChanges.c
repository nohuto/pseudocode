/*
 * XREFs of TcpipPowerRegisterForPowerStateChanges @ 0x14015C40C
 * Callers:
 *     TcpipPowerStartup @ 0x14015C4C8 (TcpipPowerStartup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpipPowerRegisterForPowerStateChanges()
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback((PCALLBACK_OBJECT *)&TcpipPowerCallbackPowerState, &ObjectAttributes, 0, 0);
  if ( result >= 0 )
  {
    TcpipPowerHandlePowerState = ExRegisterCallback(
                                   (PCALLBACK_OBJECT)TcpipPowerCallbackPowerState,
                                   (PCALLBACK_FUNCTION)TcpipPowerCallbackPowerStateChangeRoutine,
                                   0LL);
    return TcpipPowerHandlePowerState == 0LL ? 0xC0000001 : 0;
  }
  return result;
}
