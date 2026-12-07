/*
 * XREFs of LdrAppxHandleIntegrityFailure
 * Callers:
 *     LdrpMapDllNtFileName
 * Callees:
 *     __security_check_cookie
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 *     LdrpAppxGetBinaryNameKeyInformation
 *     LdrpAppxGetRemediationRegistryKey
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQueryValueKey
 *     RtlCaptureContext
 *     RtlFreeHeap_0
 *     RtlQueryPackageClaims
 *     RtlReportException
 *     ZwTerminateProcess
 */

NTSTATUS LdrAppxHandleIntegrityFailure(NTSTATUS Status)
{
  int RemediationRegistryKey; // ebx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v6; // [rsp+50h] [rbp-B0h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  _PS_PKG_CLAIM PkgClaim; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR PackageSize; // [rsp+78h] [rbp-88h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+80h] [rbp-80h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+120h] [rbp+20h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+5F0h] [rbp+4F0h] BYREF
  int v14; // [rsp+5F4h] [rbp+4F4h]
  int v15; // [rsp+5F8h] [rbp+4F8h]
  WCHAR PackageFullName[128]; // [rsp+640h] [rbp+540h] BYREF

  KeyHandle = 0LL;
  PackageSize = 256LL;
  v6 = 0LL;
  memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
  ValueName.Buffer = L"BinaryHash";
  ResultLength = 0;
  BaseAddress = 0LL;
  *(_QWORD *)&ValueName.Length = 1441812LL;
  PkgClaim = 0LL;
  RemediationRegistryKey = RtlQueryPackageClaims(
                             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
                             PackageFullName,
                             &PackageSize,
                             0LL,
                             0LL,
                             0LL,
                             &PkgClaim,
                             0LL);
  if ( RemediationRegistryKey < 0 )
  {
    goto LABEL_11;
  }
  RemediationRegistryKey = LdrpAppxGetRemediationRegistryKey(Status, PackageFullName, &KeyHandle);
  if ( RemediationRegistryKey < 0 )
  {
    goto LABEL_11;
  }
  RemediationRegistryKey = LdrpAppxGetBinaryNameKeyInformation(KeyHandle, &v6, &BaseAddress);
  if ( RemediationRegistryKey >= 0 )
  {
    memset_thunk_772440563353939046(KeyValueInformation, 0, 0x50uLL);
    RemediationRegistryKey = NtQueryValueKey(
                               KeyHandle,
                               &ValueName,
                               KeyValuePartialInformation,
                               KeyValueInformation,
                               0x50u,
                               &ResultLength);
    if ( RemediationRegistryKey >= 0 )
    {
      if ( v14 == 3 && v15 )
      {
        LdrpAppxEtwIntegrityFailure(Status, (__int64)PackageFullName, v6);
      }
      else
      {
        RemediationRegistryKey = -1073739509;
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  NtClose(KeyHandle);
  if ( RemediationRegistryKey < 0 )
  {
LABEL_11:
    LdrpAppxEtwGenericIntegrityFailure(RemediationRegistryKey);
  }
  if ( Status != STATUS_APPX_INTEGRITY_FAILURE_CLR_NGEN )
  {
    memset_thunk_772440563353939046(&ExceptionRecord, 0, 0x98uLL);
    ExceptionRecord.ExceptionCode = 101457950;
    ExceptionRecord.ExceptionAddress = LdrAppxHandleIntegrityFailure;
    ExceptionRecord.ExceptionFlags = 1;
    memset_thunk_772440563353939046(&ContextRecord, 0, 0x4D0uLL);
    RtlCaptureContext(&ContextRecord);
    RtlReportException(&ExceptionRecord, &ContextRecord, 2u);
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionRecord.ExceptionCode);
  }
  return STATUS_DLL_NOT_FOUND;
}
