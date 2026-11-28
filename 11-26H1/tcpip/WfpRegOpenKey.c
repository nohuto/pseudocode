/*
 * XREFs of WfpRegOpenKey @ 0x14018675C
 * Callers:
 *     WfpInitializeIcmpDosDetectionParameters @ 0x140170738 (WfpInitializeIcmpDosDetectionParameters.c)
 *     WfpAleInitializeRegistryConfig @ 0x140173D70 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleRegKeyChangeCallback @ 0x140173FA0 (WfpAleRegKeyChangeCallback.c)
 *     WfpAleBfeWatchDogInitalize @ 0x14017E87C (WfpAleBfeWatchDogInitalize.c)
 *     WfpRegNotifyCreate @ 0x1401864DC (WfpRegNotifyCreate.c)
 *     InitializeWfpVerifierSettings @ 0x140186FBC (InitializeWfpVerifierSettings.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpRegOpenKey(PHANDLE KeyHandle, const WCHAR *a2, _DWORD *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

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
  v5 = ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    if ( !v5 )
    {
      *a3 = 1;
      return 0LL;
    }
  }
  else if ( v5 == -1073741772 )
  {
    return 0LL;
  }
  v7 = WfpReportSysErrorAsNtStatus(v6, (int)"ZwOpenKey", v5);
  v8 = v7;
  if ( v7 )
    WfpReportError(v7, "WfpRegOpenKey");
  return v8;
}
