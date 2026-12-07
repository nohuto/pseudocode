/*
 * XREFs of PopSetHiberPersistedRegValue
 * Callers:
 *     NtPowerInformation
 *     PopSetHiberFileSize
 *     PopSetHiberFileType
 * Callees:
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall PopSetHiberPersistedRegValue(int a1, int a2, int *a3)
{
  __int64 v3; // r14
  NTSTATUS v5; // ebx
  int v6; // edi
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-9h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+17h] BYREF
  int Data; // [rsp+C0h] [rbp+6Fh] BYREF
  HANDLE KeyHandle; // [rsp+D0h] [rbp+7Fh] BYREF

  Data = a2;
  v3 = a1;
  KeyHandle = (HANDLE)-1LL;
  ValueName = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PopHibernatePersistedRegLocation )
  {
    RtlInitUnicodeString(&DestinationString, PopHibernatePersistedRegLocation);
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v5 >= 0 )
    {
      v6 = 0;
      RtlInitUnicodeString(&ValueName, (&PopHiberPersistedRegValueDatabase)[3 * v3]);
      v5 = ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
      if ( v5 < 0 )
      {
        v6 = 10;
      }
    }
    else
    {
      v6 = 8;
    }
  }
  else
  {
    v6 = 7;
    v5 = STATUS_INVALID_PARAMETER;
  }
  if ( KeyHandle != (HANDLE)-1LL )
  {
    ZwClose(KeyHandle);
  }
  if ( v5 < 0 && a3 )
  {
    *a3 = v6;
  }
  return (unsigned int)v5;
}
