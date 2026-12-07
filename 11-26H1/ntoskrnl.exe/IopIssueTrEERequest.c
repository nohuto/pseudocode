/*
 * XREFs of IopIssueTrEERequest
 * Callers:
 *     IopEnumerateEnvironmentVariablesTrEE
 *     IopGetEnvironmentVariableTrEE
 *     IopQueryEnvironmentVariableInfoTrEE
 *     IopSetEnvironmentVariableTrEE
 * Callees:
 *     __security_check_cookie
 *     IopIssueSystemEnvironmentRequest
 *     RtlULongLongToULong
 */

__int64 __fastcall IopIssueTrEERequest(
        int a1,
        struct _FILE_OBJECT *a2,
        struct _DEVICE_OBJECT *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        unsigned int a8,
        ULONG *pulResult)
{
  int v9; // ecx
  unsigned int v11; // [rsp+58h] [rbp-21h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-19h] BYREF
  int v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+6Ch] [rbp-Dh]
  __int64 v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  __int64 v17; // [rsp+80h] [rbp+7h]
  __int64 v18; // [rsp+88h] [rbp+Fh]
  __int64 v19; // [rsp+90h] [rbp+17h] BYREF
  ULONGLONG ullOperand_4; // [rsp+98h] [rbp+1Fh]

  LODWORD(ullOperand_4) = 0;
  v19 = 0LL;
  v16 = a5;
  v18 = a7;
  v17 = a6;
  v14 = a1;
  v15 = a4;
  v11 = 0;
  InputBuffer = 0LL;
  v13 = 0;
  v9 = IopIssueSystemEnvironmentRequest(0x568004u, 0, a2, a3, &InputBuffer, 0x30u, &v19, 0x10u, &v11);
  if ( v9 >= 0 )
  {
    if ( v11 < 0x10 )
    {
      return (unsigned int)-1073741434;
    }
    if ( pulResult )
    {
      v9 = RtlULongLongToULong(ullOperand_4, pulResult);
    }
    if ( ullOperand_4 < a8 )
    {
      return (unsigned int)-1073741434;
    }
  }
  return (unsigned int)v9;
}
