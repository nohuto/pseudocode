/*
 * XREFs of IoOpenDriverRegistryKey
 * Callers:
 *     DifIoOpenDriverRegistryKeyWrapper
 * Callees:
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopApplyMutableTagToRegistryKey
 *     IopGetRegistryValue
 *     PiCreateServiceStateKey
 *     PiGetServiceNameInfo
 *     PipOpenServiceEnumKeys
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

NTSTATUS IoOpenDriverRegistryKey(
        PDRIVER_OBJECT DriverObject,
        DRIVER_REGKEY_TYPE RegKeyType,
        ACCESS_MASK DesiredAccess,
        ULONG Flags,
        PHANDLE DriverRegKey)
{
  void *v9; // rdi
  HANDLE v10; // r14
  PDRIVER_EXTENSION DriverExtension; // rax
  PHANDLE v12; // r12
  int v13; // eax
  NTSTATUS ServiceNameInfo; // ebx
  NTSTATUS RegistryValue; // eax
  int v16; // eax
  HANDLE v17; // rax
  ULONG v19; // edx
  __int64 *v20; // r9
  ULONG v21; // edx
  UNICODE_STRING *v22; // r9
  HANDLE KeyHandle; // [rsp+40h] [rbp-51h] BYREF
  _DWORD *v24; // [rsp+48h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-29h] BYREF
  char v28; // [rsp+F0h] [rbp+5Fh] BYREF

  KeyHandle = 0LL;
  v28 = 0;
  v24 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v9 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Handle = 0LL;
  v10 = 0LL;
  if ( !DriverObject )
  {
    goto LABEL_22;
  }
  DriverExtension = DriverObject->DriverExtension;
  if ( !DriverExtension )
  {
    goto LABEL_22;
  }
  if ( !DriverExtension->ServiceKeyName.Buffer )
  {
    goto LABEL_22;
  }
  if ( !DriverExtension->ServiceKeyName.Length )
  {
    goto LABEL_22;
  }
  if ( Flags )
  {
    goto LABEL_22;
  }
  v12 = DriverRegKey;
  if ( !DriverRegKey )
  {
    goto LABEL_22;
  }
  v13 = PipOpenServiceEnumKeys(&DriverExtension->ServiceKeyName, 0x2001Du, &Handle, 0LL, 0);
  v10 = Handle;
  ServiceNameInfo = v13;
  if ( v13 < 0 )
  {
    goto LABEL_23;
  }
  RegistryValue = IopGetRegistryValue(Handle, L"Type", 0, &v24);
  v9 = v24;
  ServiceNameInfo = RegistryValue;
  if ( RegistryValue == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_22;
  }
  if ( RegistryValue < 0 )
  {
    goto LABEL_23;
  }
  if ( v24[1] != 4 || v24[3] != 4 )
  {
    ServiceNameInfo = STATUS_REGISTRY_CORRUPT;
    goto LABEL_23;
  }
  if ( (*(_DWORD *)((char *)v24 + (unsigned int)v24[2]) & 0xB) == 0 )
  {
    goto LABEL_22;
  }
  if ( RegKeyType )
  {
    if ( RegKeyType == DriverRegKeyPersistentState )
    {
      ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v28);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_23;
      }
      LOBYTE(v19) = v28;
      v20 = &PiDriverRegKeyPersistentStateName;
      if ( v28 )
      {
        v20 = &PiDriverRegKeyUniquePersistentStateName;
      }
      v16 = PiCreateServiceStateKey(&DestinationString, v19, v10, (UNICODE_STRING *)v20, DesiredAccess, 0, &KeyHandle);
      goto LABEL_18;
    }
    if ( RegKeyType == DriverRegKeySharedPersistentState )
    {
      ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v28);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_23;
      }
      LOBYTE(v21) = v28;
      v22 = (UNICODE_STRING *)&PiDriverRegKeySharedStateName;
      if ( v28 )
      {
        v22 = (UNICODE_STRING *)L"\"$";
      }
      v16 = PiCreateServiceStateKey(&DestinationString, v21, v10, v22, DesiredAccess, 1, &KeyHandle);
      goto LABEL_18;
    }
LABEL_22:
    ServiceNameInfo = STATUS_INVALID_PARAMETER;
    goto LABEL_23;
  }
  if ( (DesiredAccess & 0x2000000) != 0 )
  {
    DesiredAccess = DesiredAccess & 0xFDFDFFE6 | 0x20019;
  }
  if ( (DesiredAccess & 0x7FFDFFE6) != 0 )
  {
    ServiceNameInfo = STATUS_ACCESS_DENIED;
    goto LABEL_23;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&PiDriverRegKeyParametersName;
  ObjectAttributes.RootDirectory = v10;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v16 = ZwOpenKey(&KeyHandle, DesiredAccess, &ObjectAttributes);
LABEL_18:
  ServiceNameInfo = v16;
  if ( v16 >= 0 )
  {
    v17 = KeyHandle;
    if ( (unsigned int)(RegKeyType - 1) <= 1 && KeyHandle )
    {
      IopApplyMutableTagToRegistryKey(KeyHandle);
      v17 = KeyHandle;
    }
    *v12 = v17;
    KeyHandle = 0LL;
  }
LABEL_23:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
    DestinationString = 0LL;
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v10 )
  {
    ZwClose(v10);
  }
  return ServiceNameInfo;
}
