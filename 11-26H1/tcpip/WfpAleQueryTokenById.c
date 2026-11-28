/*
 * XREFs of WfpAleQueryTokenById @ 0x1400AF938
 * Callers:
 *     WfpAleDispatchIo @ 0x1400B0698 (WfpAleDispatchIo.c)
 *     WfpAlepQuerySecurity @ 0x14012F894 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleAcquireTokenInformation @ 0x1400AE960 (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAleQueryTokenById(__int64 *a1, ACCESS_MASK a2, TOKEN_TYPE a3, HANDLE *a4)
{
  __int64 v5; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  NTSTATUS v10; // r14d
  __int64 v11; // rcx
  TOKEN_TYPE TokenType; // [rsp+20h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF
  HANDLE NewTokenHandle; // [rsp+A8h] [rbp+38h] BYREF

  v16 = 0LL;
  NewTokenHandle = 0LL;
  v5 = *a1;
  *(_OWORD *)&ObjectAttributes.ObjectName = 0LL;
  v14 = v5;
  *a4 = 0LL;
  *(_OWORD *)&ObjectAttributes.Length = 0LL;
  *(_OWORD *)(&ObjectAttributes.Attributes + 1) = 0LL;
  v8 = WfpAleAcquireTokenInformation(&v14, &v16);
  if ( v8 )
    goto LABEL_6;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  TokenType = a3;
  v9 = v16;
  v10 = ZwDuplicateToken(*(HANDLE *)(v16 + 64), a2, &ObjectAttributes, 0, TokenType, &NewTokenHandle);
  WfpAleDecrementWaitRef(v9 + 32);
  if ( v10 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v11, (int)"ZwDuplicateToken", v10);
    if ( !v8 )
      return v8;
LABEL_6:
    WfpReportError(v8, "WfpAleQueryTokenById");
    return v8;
  }
  *a4 = NewTokenHandle;
  return v8;
}
