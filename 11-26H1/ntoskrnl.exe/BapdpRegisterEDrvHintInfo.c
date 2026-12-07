/*
 * XREFs of BapdpRegisterEDrvHintInfo
 * Callers:
 *     BapdpProcessEDrvHintInfo
 * Callees:
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

int __fastcall BapdpRegisterEDrvHintInfo(_DWORD *a1)
{
  int result; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  int Data; // [rsp+90h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+20h] BYREF

  Data = 1;
  result = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a1 )
  {
    if ( *a1 >= 8u )
    {
      result = a1[1];
      if ( (result & 1) != 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
        if ( result >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"BitLockerEDriveVolatile");
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          result = ZwCreateKey(&Handle, 0x6001Fu, &ObjectAttributes, 0, 0LL, 1u, 0LL);
          if ( result >= 0 )
          {
            ZwClose(KeyHandle);
            KeyHandle = 0LL;
            RtlInitUnicodeString(&DestinationString, L"EDriveSupportedInBoot");
            result = ZwSetValueKey(Handle, &DestinationString, 0, 4u, &Data, 4u);
          }
        }
        if ( KeyHandle )
        {
          result = ZwClose(KeyHandle);
        }
        if ( Handle )
        {
          return ZwClose(Handle);
        }
      }
    }
  }
  return result;
}
