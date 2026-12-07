/*
 * XREFs of I_MinCryptVerifyRFC3161TimeStamp
 * Callers:
 *     I_MinCryptGetSigningTime
 * Callees:
 *     __security_check_cookie
 *     MinAsn1DecodeGeneralizedTime
 *     MinAsn1ExtractValues
 *     MinCrypK_VerifySignedDataKMode
 *     MinCryptDecodeHashAlgorithmIdentifier
 *     MinCryptHashMemory
 *     RtlCompareMemory
 */

__int64 __fastcall I_MinCryptVerifyRFC3161TimeStamp(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        LARGE_INTEGER *a6,
        __int32 *a7)
{
  int v7; // edx
  __int64 v8; // rcx
  int v10; // eax
  __int32 v11; // esi
  int v12; // edi
  __int64 v13; // rbx
  unsigned int Length; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int Length_4; // [rsp+44h] [rbp-BCh] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  void *Source2; // [rsp+58h] [rbp-A8h]
  unsigned int v19; // [rsp+60h] [rbp-A0h]
  _BYTE *v20; // [rsp+68h] [rbp-98h]
  _BYTE v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  int v22; // [rsp+B0h] [rbp-50h]
  _BYTE v23[16]; // [rsp+D0h] [rbp-30h] BYREF
  int v24; // [rsp+E0h] [rbp-20h]
  void *v25; // [rsp+E8h] [rbp-18h]
  _BYTE v26[16]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD Source1[4]; // [rsp+100h] [rbp+0h] BYREF

  v7 = *a1;
  v8 = *((_QWORD *)a1 + 1);
  Length = 0;
  if ( (int)MinCrypK_VerifySignedDataKMode(v8, v7, 0, 0, (__int64)qword_140BE7780, a4, (__int64)&v17) < 0 )
  {
    *a5 |= 0x40000u;
    return (unsigned int)-1073740760;
  }
  if ( v17 != 11 || RtlCompareMemory(qword_140BE59B0, Source2, 0xBuLL) != 11 )
  {
    goto LABEL_15;
  }
  Length_4 = 14;
  v10 = MinAsn1ExtractValues(v20, v19, &Length_4, (__int64)&qword_140010A70, 6u, (__int64)v21);
  if ( v10 > 0 )
  {
    v10 = v22;
  }
  if ( v10 < 0 )
  {
LABEL_15:
    *a5 |= 0x50000u;
    return (unsigned int)-1073740760;
  }
  v11 = MinCryptDecodeHashAlgorithmIdentifier((__int64)v23);
  if ( !v11 )
  {
    return (unsigned int)-1073740760;
  }
  v12 = MinCryptHashMemory(v11, 1u, a3 + 272, Source1, (int *)&Length);
  if ( v12 >= 0 )
  {
    if ( Length != v24 )
    {
      return (unsigned int)-1073740760;
    }
    v13 = Length;
    if ( RtlCompareMemory(Source1, v25, Length) != v13 )
    {
      return (unsigned int)-1073740760;
    }
    if ( !MinAsn1DecodeGeneralizedTime((__int64)v26, a6) )
    {
      a6->QuadPart = 0LL;
    }
    *a7 = v11;
  }
  return (unsigned int)v12;
}
