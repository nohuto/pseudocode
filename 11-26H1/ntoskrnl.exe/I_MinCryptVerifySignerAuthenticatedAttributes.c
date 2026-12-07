/*
 * XREFs of I_MinCryptVerifySignerAuthenticatedAttributes
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     I_MinCryptVerifyHashSignerAuthenticatedAttributes
 *     MinCryptHashMemory
 */

__int64 __fastcall I_MinCryptVerifySignerAuthenticatedAttributes(__int32 a1, _OWORD *a2, int *a3, __int64 a4)
{
  __int64 result; // rax
  char v9; // [rsp+30h] [rbp-58h] BYREF
  int v10; // [rsp+38h] [rbp-50h] BYREF
  char *v11; // [rsp+40h] [rbp-48h]
  int v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+50h] [rbp-38h]

  v9 = 49;
  result = I_MinCryptVerifyHashSignerAuthenticatedAttributes(a2, *a3, a4);
  if ( (int)result >= 0 )
  {
    v11 = &v9;
    v10 = 1;
    v13 = *(_QWORD *)(a4 + 8) + 1LL;
    v12 = *(_DWORD *)a4 - 1;
    return MinCryptHashMemory(a1, 2u, (__int64)&v10, a2, a3);
  }
  return result;
}
