/*
 * XREFs of WfpRegOpenKey
 * Callers:
 *     InitializeWfpVerifierSettings
 *     WfpAleBfeWatchDogInitalize
 *     WfpAleInitializeRegistryConfig
 *     WfpAleRegKeyChangeCallback
 *     WfpInitializeIcmpDosDetectionParameters
 *     WfpRegNotifyCreate
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  *a3 = 0;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey(KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    if ( !v5 )
    {
      *a3 = 1;
      return 0LL;
    }
  }
  else if ( v5 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    return 0LL;
  }
  v7 = WfpReportSysErrorAsNtStatus(v6, "ZwOpenKey", v5);
  v8 = v7;
  if ( v7 )
  {
    WfpReportError(v7, "WfpRegOpenKey");
  }
  return v8;
}
