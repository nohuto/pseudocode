/*
 * XREFs of WfpAleCaptureSystemProcessFileName @ 0x1C009061C
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C0090400 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     RtlStringCbCopyW @ 0x1C00906EC (RtlStringCbCopyW.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleCaptureSystemProcessFileName(wchar_t *a1, _UNICODE_STRING *a2, _QWORD *a3)
{
  __int64 v3; // rax
  size_t v6; // rsi
  __int64 v7; // rbx
  wchar_t *v8; // rdi
  NTSTATUS v9; // eax
  int v11; // r8d
  const char *v12; // rdx
  NTSTRSAFE_PWSTR pszDest; // [rsp+40h] [rbp+8h] BYREF

  pszDest = a1;
  v3 = -1LL;
  do
    ++v3;
  while ( aSystem[v3] );
  v6 = 2 * v3 + 2;
  if ( v6 > 0x20 )
  {
    v11 = -1073741789;
    v12 = "WfpAleCaptureSystemProcessFileName";
  }
  else
  {
    v7 = WfpAllocateFromPerProcessorLookasideList((__int64)processPathLookasideListSmall, (PSLIST_ENTRY *)&pszDest);
    if ( v7 )
    {
LABEL_12:
      WfpReportError(v7, (int)"WfpAleCaptureSystemProcessFileName");
      return v7;
    }
    *a3 = processPathLookasideListSmall;
    v8 = pszDest;
    memset(pszDest, 0, 0x20uLL);
    v9 = RtlStringCbCopyW(v8, v6, L"System");
    if ( !v9 )
    {
      RtlInitUnicodeString(a2, (PCWSTR)v8);
      goto LABEL_7;
    }
    v11 = v9;
    v12 = "RtlStringCbCopyW";
  }
  v7 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)v12, v11);
LABEL_7:
  if ( v7 )
    goto LABEL_12;
  return v7;
}
