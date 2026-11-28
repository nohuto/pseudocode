/*
 * XREFs of WfpAleCaptureTokenIdByHandle @ 0x1400DFB74
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400DE9B0 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleProcessTokenReference @ 0x14017EC10 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleCaptureTokenIdByHandle(HANDLE TokenHandle, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rsi
  NTSTATUS v9; // r14d
  __int64 v11; // rcx
  __int64 *v12; // r15
  __int64 v13; // rax
  ULONG TokenInformationLength; // [rsp+30h] [rbp-50h] BYREF
  __int64 Pool2; // [rsp+38h] [rbp-48h] BYREF
  _OWORD TokenInformation[3]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h]

  TokenInformationLength = 0;
  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = 0LL;
  v17 = 0LL;
  memset(TokenInformation, 0, sizeof(TokenInformation));
  v5 = 0LL;
  v6 = ZwQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &TokenInformationLength);
  v8 = 0LL;
  v9 = v6;
  if ( v6 == -1073741789 )
  {
    Pool2 = ExAllocatePool2(256LL, TokenInformationLength, 1231383617LL);
    v12 = (__int64 *)Pool2;
    if ( !Pool2 )
    {
      v13 = WfpReportSysErrorAsNtStatus(v11, (int)"ExAllocatePool2", -1073741801);
      v8 = v13;
      if ( v13 )
      {
        WfpReportError(v13, "WfpPoolAllocQualified");
LABEL_13:
        WfpReportError(v8, "WfpAleCaptureTokenIdByHandle");
        return v8;
      }
    }
    v9 = ZwQueryInformationToken(TokenHandle, TokenStatistics, v12, TokenInformationLength, &TokenInformationLength);
    if ( v9 >= 0 )
    {
      v2 = *v12;
      v5 = v12[6];
    }
    WfpPoolFree((void **)&Pool2);
  }
  else if ( v6 >= 0 )
  {
    v2 = *(_QWORD *)&TokenInformation[0];
    v5 = v17;
  }
  if ( v9 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)"ZwQueryInformationToken", v9);
  }
  else
  {
    *a2 = v2;
    a2[1] = v5;
  }
  if ( v8 )
    goto LABEL_13;
  return v8;
}
