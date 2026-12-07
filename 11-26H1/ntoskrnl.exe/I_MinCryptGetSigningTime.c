/*
 * XREFs of I_MinCryptGetSigningTime
 * Callers:
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     I_MinAsn1ParseSingleAttribute
 *     I_MinCryptBuildErrorPolicy
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     I_MinCryptVerifyRFC3161TimeStamp
 */

__int64 __fastcall I_MinCryptGetSigningTime(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        LARGE_INTEGER *a5,
        __int32 *a6)
{
  signed int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  signed int v14; // eax
  __int64 v15; // rdx
  int v17; // [rsp+54h] [rbp-64h] BYREF
  _DWORD v18[2]; // [rsp+58h] [rbp-60h] BYREF
  __int64 *v19; // [rsp+60h] [rbp-58h]
  int v20[20]; // [rsp+68h] [rbp-50h] BYREF

  v10 = -1073741275;
  *(_OWORD *)v20 = 0LL;
  v18[1] = 0;
  v17 = 0;
  v18[0] = 9;
  v19 = qword_140BE57D8;
  v11 = a1 + 288;
  if ( I_MinAsn1ParseSingleAttribute((__int64)v18, a1 + 288, a3, v20) )
  {
    v14 = I_MinCryptVerifyAuthenticodeTimeStamp((__int64)v20, v12, a1, a2, a3, a4, &v17, a5, a6);
LABEL_5:
    v10 = v14;
    goto LABEL_7;
  }
  v18[0] = 10;
  v19 = qword_140BE5900;
  if ( I_MinAsn1ParseSingleAttribute((__int64)v18, v11, v13, v20) )
  {
    v14 = I_MinCryptVerifyRFC3161TimeStamp(v20, v15, a1, (__int64)a4, &v17, a5, a6);
    goto LABEL_5;
  }
  v17 = 0x4000000;
LABEL_7:
  if ( v10 < 0 )
  {
    return (unsigned int)I_MinCryptBuildErrorPolicy(v10, (__int64)a4, v17);
  }
  return (unsigned int)v10;
}
