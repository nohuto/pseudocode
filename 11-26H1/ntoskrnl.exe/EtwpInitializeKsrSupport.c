/*
 * XREFs of EtwpInitializeKsrSupport
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     ExCreateCallback
 *     ExRegisterCallback
 *     RtlInitUnicodeString
 */

int EtwpInitializeKsrSupport()
{
  int result; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v3; // [rsp+70h] [rbp+10h] BYREF

  v3 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  result = KsrGetFirmwareInformation(&v3);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\SoftRestart");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ExCreateCallback(&EtwpKsrCallbackObject, &ObjectAttributes, 0, 1u);
    if ( result >= 0 )
    {
      return (unsigned int)ExRegisterCallback(EtwpKsrCallbackObject, EtwpKsrCallback, 0LL);
    }
  }
  return result;
}
