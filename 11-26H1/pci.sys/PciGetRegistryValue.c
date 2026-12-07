/*
 * XREFs of PciGetRegistryValue
 * Callers:
 *     DriverEntry
 *     PciCheckFeatureEnabled
 *     PciGetArbiterTracingPolicyFromRegistry
 *     PciGetAssignmentSetOverride
 *     PciGetBusHackFlags
 *     PciGetDdaRecoverableAerMask
 *     PciGetDeviceCustomSetting
 *     PciGetDriverParameterDword
 *     PciGeteDpcHotplugSetting
 *     PciGetMessageCount
 *     PciGetSavedSlotInformation
 *     PciGetSystemWideHackFlagsFromRegistry
 *     PciInitConsoleLock
 *     PciIsDeviceFeatureEnabled
 *     PciIsSriovDriverAvailable
 *     PciShouldSkipAcsSourceValidationForAssignedDevice
 *     PciUpdateLegacyHardwareDescription
 *     VmProxyReadDevicePathsFromRegistry
 * Callees:
 *     memmove
 */

__int64 __fastcall PciGetRegistryValue(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r14
  _DWORD *Pool2; // rdi
  NTSTATUS v11; // ebx
  NTSTATUS v12; // eax
  PVOID v13; // rax
  ULONG v15; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp+67h] BYREF

  v6 = a5;
  KeyHandle = 0LL;
  ResultLength = 0;
  Pool2 = 0LL;
  v15 = 0;
  *a5 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ValueName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == STATUS_BUFFER_TOO_SMALL )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
      if ( !Pool2 )
      {
LABEL_7:
        v11 = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_8;
      }
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v15);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
      if ( Pool2[1] == a4 )
      {
        ResultLength -= 12;
        v13 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'BicP');
        *v6 = v13;
        if ( !v13 )
        {
          goto LABEL_7;
        }
        memmove(v13, Pool2 + 3, ResultLength);
        if ( a6 )
        {
          *a6 = ResultLength;
        }
      }
      else
      {
        v11 = STATUS_INVALID_PARAMETER;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = STATUS_UNSUCCESSFUL;
    }
  }
LABEL_8:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'BicP');
  }
  return (unsigned int)v11;
}
