/*
 * XREFs of StorKsrInitialize
 * Callers:
 *     DllInitialize
 * Callees:
 *     <none>
 */

__int64 StorKsrInitialize()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+70h] [rbp+10h] BYREF

  v4 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  result = KsrGetFirmwareInformation(&v4);
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\SoftRestart");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v1 = ExCreateCallback(&StorKsrCallbackObject, &ObjectAttributes, 0, 1u);
    if ( v1 >= 0 )
    {
      StorKsrCallbackHandle = ExRegisterCallback(StorKsrCallbackObject, StorKsrNotificationCallback, 0LL);
      if ( !StorKsrCallbackHandle )
      {
        ObfDereferenceObject(StorKsrCallbackObject);
        return (unsigned int)-1073741670;
      }
    }
    return (unsigned int)v1;
  }
  return result;
}
