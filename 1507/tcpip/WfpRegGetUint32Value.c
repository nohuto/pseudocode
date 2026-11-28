/*
 * XREFs of WfpRegGetUint32Value @ 0x1C00908D0
 * Callers:
 *     WfpAleGetRegistryConfig @ 0x1C009085C (WfpAleGetRegistryConfig.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpRegGetUint32Value(HANDLE KeyHandle, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v5; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v11; // r8d
  const char *v12; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-148h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-140h] BYREF
  _DWORD KeyValueInformation[60]; // [rsp+50h] [rbp-128h] BYREF

  v5 = 0LL;
  *a4 = 0;
  RtlInitUnicodeString(&DestinationString, L"SetNameOnSecureSocket");
  memset(KeyValueInformation, 0, sizeof(KeyValueInformation));
  v8 = ZwQueryValueKey(
         KeyHandle,
         &DestinationString,
         KeyValueFullInformation,
         KeyValueInformation,
         0xF0u,
         &ResultLength);
  if ( v8 == -1073741772 )
    return v5;
  if ( v8 )
  {
    v11 = v8;
    v12 = "WFP_ERROR_NONE";
LABEL_7:
    v5 = WfpReportSysErrorAsNtStatus(v9, (int)v12, v11);
    goto LABEL_10;
  }
  if ( KeyValueInformation[1] != 4 )
  {
    v11 = -1073741776;
    v12 = "WfpRegGetUint32Value";
    goto LABEL_7;
  }
  *a3 = *(_DWORD *)((char *)KeyValueInformation + KeyValueInformation[2]);
  *a4 = 1;
LABEL_10:
  if ( v5 )
    WfpReportError(v5, (int)"WfpRegGetUint32Value");
  return v5;
}
