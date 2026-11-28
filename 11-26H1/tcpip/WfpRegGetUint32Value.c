/*
 * XREFs of WfpRegGetUint32Value @ 0x1401863C0
 * Callers:
 *     WfpInitializeIcmpDosDetectionParameters @ 0x140170738 (WfpInitializeIcmpDosDetectionParameters.c)
 *     WfpAleInitializeRegistryConfig @ 0x140173D70 (WfpAleInitializeRegistryConfig.c)
 *     WfpAleReadDynamicRegValues @ 0x140173F38 (WfpAleReadDynamicRegValues.c)
 *     InitializeWfpVerifierSettings @ 0x140186FBC (InitializeWfpVerifierSettings.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpRegGetUint32Value(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // rdi
  __int64 v8; // rcx
  NTSTATUS v9; // r8d
  const char *v10; // rdx
  __int64 v11; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-148h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-140h] BYREF
  _DWORD KeyValueInformation[60]; // [rsp+50h] [rbp-128h] BYREF

  v5 = 0LL;
  ResultLength = 0;
  *a4 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v9 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValueFullInformation,
         KeyValueInformation,
         0xF0u,
         &ResultLength);
  if ( v9 != -1073741772 )
  {
    if ( v9 )
    {
      v10 = "WFP_ERROR_NONE";
    }
    else
    {
      if ( KeyValueInformation[1] == 4 )
      {
        *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
        *a4 = 1;
        return v5;
      }
      v9 = -1073741776;
      v10 = "WfpRegGetUint32Value";
    }
    v11 = WfpReportSysErrorAsNtStatus(v8, (int)v10, v9);
    v5 = v11;
    if ( v11 )
      WfpReportError(v11, "WfpRegGetUint32Value");
  }
  return v5;
}
