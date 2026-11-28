/*
 * XREFs of WfpAleQueryTokenById @ 0x1C014D974
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00A3E80 (WfpAleDispatchIo.c)
 *     WfpAlepQuerySecurity @ 0x1C00B1014 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01497FC (WfpAleAcquireTokenInformation.c)
 */

__int64 __fastcall WfpAleQueryTokenById(__int64 *a1, ACCESS_MASK a2, TOKEN_TYPE a3, HANDLE *a4)
{
  __int64 v4; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  NTSTATUS v10; // r14d
  __int64 v11; // rcx
  TOKEN_TYPE TokenType; // [rsp+20h] [rbp-50h]
  HANDLE NewTokenHandle; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+90h] [rbp+20h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+38h] BYREF

  v4 = *a1;
  *a4 = 0LL;
  v16 = v4;
  v8 = WfpAleAcquireTokenInformation((unsigned __int8 *)&v16, &v17);
  if ( v8 )
    goto LABEL_6;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  TokenType = a3;
  v9 = v17;
  v10 = ZwDuplicateToken(*(HANDLE *)(v17 + 40), a2, &ObjectAttributes, 0, TokenType, &NewTokenHandle);
  WfpAleDecrementWaitRef(v9 + 16);
  if ( v10 )
    v8 = WfpReportSysErrorAsNtStatus(v11, (int)"ZwDuplicateToken", v10);
  else
    *a4 = NewTokenHandle;
  if ( v8 )
LABEL_6:
    WfpReportError(v8, (int)"WfpAleQueryTokenById");
  return v8;
}
