/*
 * XREFs of WfpAleCaptureKnownProcessFileName
 * Callers:
 *     WfpAleInitializeProcessNotification
 * Callees:
 *     RtlStringCbCopyW
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleCaptureKnownProcessFileName(__int64 a1, UNICODE_STRING *a2, _QWORD *a3)
{
  __int64 v5; // rbx
  NTSTRSAFE_PWSTR v6; // r11
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  const WCHAR *v9; // r11
  NTSTRSAFE_PWSTR pszDest; // [rsp+30h] [rbp+8h] BYREF

  pszDest = 0LL;
  v5 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, &pszDest);
  if ( v5 )
  {
    goto LABEL_4;
  }
  v6 = pszDest;
  *a3 = processPathLookasideListSmall;
  *(_OWORD *)v6 = 0LL;
  *((_OWORD *)v6 + 1) = 0LL;
  v7 = RtlStringCbCopyW(v6, 0xEuLL, L"System");
  if ( !v7 )
  {
    RtlInitUnicodeString(a2, v9);
    return v5;
  }
  v5 = WfpReportSysErrorAsNtStatus(v8, "RtlStringCbCopyW", v7);
  if ( v5 )
  {
LABEL_4:
    WfpReportError(v5, "WfpAleCaptureKnownProcessFileName");
  }
  return v5;
}
