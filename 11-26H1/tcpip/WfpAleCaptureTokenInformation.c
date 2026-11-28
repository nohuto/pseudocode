/*
 * XREFs of WfpAleCaptureTokenInformation @ 0x1400DF4A0
 * Callers:
 *     WfpAleCaptureSecurityInformation @ 0x1400DEAA0 (WfpAleCaptureSecurityInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 */

__int64 __fastcall WfpAleCaptureTokenInformation(PACCESS_TOKEN Token, _QWORD *a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  HANDLE v6; // rdi
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  PVOID v9; // rcx
  __int64 v10; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  HANDLE Handle; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h]
  __int64 v17; // [rsp+58h] [rbp-20h]
  __int64 v18; // [rsp+90h] [rbp+18h] BYREF
  PVOID TokenInformation; // [rsp+98h] [rbp+20h] BYREF

  LOBYTE(v18) = 1;
  v15 = 0LL;
  Handle = 0LL;
  v4 = ObOpenObjectByPointer(Token, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
  if ( v4 )
  {
    v12 = WfpReportSysErrorAsNtStatus(v5, (int)"ObOpenObjectByPointer", v4);
    v10 = v12;
    if ( v12 )
    {
      WfpReportError(v12, "WfpAleOpenTokenObjectByPointer");
LABEL_18:
      WfpReportError(v10, "WfpAleCaptureTokenInformation");
      return v10;
    }
    v6 = 0LL;
  }
  else
  {
    v6 = Handle;
  }
  TokenInformation = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v7 = SeQueryInformationToken(Token, TokenStatistics, &TokenInformation);
  if ( v7 )
  {
    v13 = WfpReportSysErrorAsNtStatus(v8, (int)"SeQueryInformationToken", v7);
    v9 = TokenInformation;
    v10 = v13;
  }
  else
  {
    v9 = TokenInformation;
    v10 = 0LL;
    v16 = *(_QWORD *)TokenInformation;
    v17 = *((_QWORD *)TokenInformation + 6);
  }
  if ( v9 )
    ExFreePoolWithTag(v9, 0);
  if ( !v10 )
  {
    v10 = WfpAleAcquireTokenInformationFromToken(Token, (__int64)&v18);
    if ( !v10 )
      *a2 = v15;
  }
  if ( v6 && (_BYTE)v18 )
    ObCloseHandle(v6, 0);
  if ( v10 )
    goto LABEL_18;
  return v10;
}
