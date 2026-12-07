/*
 * XREFs of VslLiveDumpQuerySecondaryDataSize
 * Callers:
 *     HvlCalculateLivedumpSize
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslLiveDumpQuerySecondaryDataSize(char a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-80h]
  __int64 v10; // [rsp+30h] [rbp-78h]
  __int64 v11; // [rsp+38h] [rbp-70h]

  memset_0(v8, 0, 0x68uLL);
  LOBYTE(v6) = 2;
  v9 = (-(__int64)((a1 & 2) != 0) & 0xFFFFFFFFFFFFFFF1uLL) + 16;
  result = VslpEnterIumSecureMode(v6, 59LL, 0LL, v8, v8[0]);
  if ( (int)result >= 0 )
  {
    *a2 = v10;
    *a3 = v11;
  }
  return result;
}
