/*
 * XREFs of WfpAleCaptureKnownProcessFileName @ 0x14017EFF8
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x14017F0B8 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     RtlStringCbCopyW @ 0x1400ED580 (RtlStringCbCopyW.c)
 */

__int64 __fastcall WfpAleCaptureKnownProcessFileName(__int64 a1, _UNICODE_STRING *a2, _QWORD *a3)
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
    goto LABEL_4;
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
  v5 = WfpReportSysErrorAsNtStatus(v8, (int)"RtlStringCbCopyW", v7);
  if ( v5 )
LABEL_4:
    WfpReportError(v5, "WfpAleCaptureKnownProcessFileName");
  return v5;
}
