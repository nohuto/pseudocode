/*
 * XREFs of IopQueryEnvironmentVariableInfoTrEE
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IopEfiStatusToNTSTATUS
 *     IopIssueTrEERequest
 */

__int64 __fastcall IopQueryEnvironmentVariableInfoTrEE(
        struct _FILE_OBJECT *a1,
        struct _DEVICE_OBJECT *a2,
        int a3,
        _QWORD *a4,
        _OWORD *a5)
{
  int v6; // edx
  ULONG pulResult; // [rsp+50h] [rbp-30h] BYREF
  int v9; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v10[2]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v11; // [rsp+68h] [rbp-18h]

  v9 = a3;
  pulResult = 0;
  *(_OWORD *)v10 = 0LL;
  v11 = 0LL;
  v6 = IopIssueTrEERequest(3, a1, a2, (__int64)&v9, 4u, (__int64)v10, 0x20u, 0x20u, &pulResult);
  if ( v6 >= 0 )
  {
    if ( v10[0] )
    {
      return (unsigned int)IopEfiStatusToNTSTATUS(v10[0]);
    }
    else
    {
      *a4 = v10[1];
      *a5 = v11;
    }
  }
  return (unsigned int)v6;
}
