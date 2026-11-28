/*
 * XREFs of PciGetRegistryValue @ 0x140099AA4
 * Callers:
 *     PciGetDdaRecoverableAerMask @ 0x1400352C0 (PciGetDdaRecoverableAerMask.c)
 *     PciGeteDpcHotplugSetting @ 0x14003539C (PciGeteDpcHotplugSetting.c)
 *     PciGetDriverParameterDword @ 0x14003C660 (PciGetDriverParameterDword.c)
 *     PciIsSriovDriverAvailable @ 0x14006D248 (PciIsSriovDriverAvailable.c)
 *     PciCheckFeatureEnabled @ 0x14006D700 (PciCheckFeatureEnabled.c)
 *     PciGetBusHackFlags @ 0x14006D8D4 (PciGetBusHackFlags.c)
 *     PciShouldSkipAcsSourceValidationForAssignedDevice @ 0x140083760 (PciShouldSkipAcsSourceValidationForAssignedDevice.c)
 *     PciGetDeviceCustomSetting @ 0x140098304 (PciGetDeviceCustomSetting.c)
 *     PciGetSavedSlotInformation @ 0x140099000 (PciGetSavedSlotInformation.c)
 *     PciGetAssignmentSetOverride @ 0x140099214 (PciGetAssignmentSetOverride.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x140099344 (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 *     PciUpdateLegacyHardwareDescription @ 0x140099518 (PciUpdateLegacyHardwareDescription.c)
 *     PciGetMessageCount @ 0x140099E30 (PciGetMessageCount.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1400A7EAC (VmProxyReadDevicePathsFromRegistry.c)
 *     PciInitConsoleLock @ 0x1400AD358 (PciInitConsoleLock.c)
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1400AEF98 (PciGetSystemWideHackFlagsFromRegistry.c)
 * Callees:
 *     memmove @ 0x14003E280 (memmove.c)
 */

__int64 __fastcall PciGetRegistryValue(PCWSTR SourceString, const WCHAR *a2, void *a3, int a4, _QWORD *a5, ULONG *a6)
{
  _QWORD *v6; // r14
  _DWORD *Pool2; // rdi
  NTSTATUS v11; // ebx
  NTSTATUS v12; // eax
  void *v13; // rax
  ULONG v15; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  _UNICODE_STRING ValueName; // [rsp+48h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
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
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v11 >= 0 )
  {
    RtlInitUnicodeString(&ValueName, SourceString);
    v12 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
    v11 = v12;
    if ( v12 == -1073741789 )
    {
      Pool2 = (_DWORD *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
      if ( !Pool2 )
      {
LABEL_7:
        v11 = -1073741670;
        goto LABEL_8;
      }
      v11 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, &v15);
      if ( v11 < 0 )
        goto LABEL_8;
      if ( Pool2[1] == a4 )
      {
        ResultLength -= 12;
        v13 = (void *)ExAllocatePool2(256LL, ResultLength, 1114202960LL);
        *v6 = v13;
        if ( !v13 )
          goto LABEL_7;
        memmove(v13, Pool2 + 3, ResultLength);
        if ( a6 )
          *a6 = ResultLength;
      }
      else
      {
        v11 = -1073741811;
      }
    }
    else if ( v12 >= 0 )
    {
      v11 = -1073741823;
    }
  }
LABEL_8:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( Pool2 )
    ExFreePoolWithTag(Pool2, 0x42696350u);
  return (unsigned int)v11;
}
