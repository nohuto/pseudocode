/*
 * XREFs of PopUpdateDeviceFamily
 * Callers:
 *     PoInitHiberServices
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopPowerButtonSuppressionUpdateDisableReason
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwNotifyChangeKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS __fastcall PopUpdateDeviceFamily(void *a1)
{
  NTSTATUS result; // eax
  char v3; // dl
  HANDLE v4; // rcx
  HANDLE KeyHandle; // [rsp+50h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-11h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp+37h] BYREF
  int v10; // [rsp+B0h] [rbp+47h]

  KeyHandle = 0LL;
  ResultLength = 0;
  v10 = 0;
  memset(&ObjectAttributes, 0, 44);
  KeyValueInformation = 0LL;
  DestinationString = 0LL;
  result = Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline();
  if ( result )
  {
    KeyHandle = a1;
    if ( !a1 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      result = ZwOpenKey(&KeyHandle, 0x20119u, &ObjectAttributes);
      if ( result < 0 )
      {
        goto LABEL_12;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"DeviceForm");
    if ( ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      PopDeviceFamily = HIDWORD(KeyValueInformation);
      if ( HIDWORD(KeyValueInformation) == 46 )
      {
        v3 = 1;
        goto LABEL_10;
      }
    }
    else
    {
      PopDeviceFamily = 0;
    }
    v3 = 0;
LABEL_10:
    PopPowerButtonSuppressionUpdateDisableReason(6, v3);
    qword_140F14470 = (__int64)PopUpdateDeviceFamily;
    qword_140F14478 = (__int64)KeyHandle;
    *(_QWORD *)PopDeviceFamilyUpdateWorkItem = 0LL;
    result = ZwNotifyChangeKey(
               KeyHandle,
               0LL,
               PopDeviceFamilyUpdateWorkItem,
               (PVOID)1,
               &PopDeviceFamilyStatusBlock,
               4u,
               0,
               0LL,
               0,
               1u);
    if ( result >= 0 )
    {
      v4 = 0LL;
      KeyHandle = 0LL;
      goto LABEL_13;
    }
LABEL_12:
    v4 = KeyHandle;
LABEL_13:
    if ( v4 )
    {
      return ZwClose(v4);
    }
  }
  return result;
}
