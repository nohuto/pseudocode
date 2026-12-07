/*
 * XREFs of MinCrypK_ParseRevocationList
 * Callers:
 *     PopValidateWinresume
 * Callees:
 *     __security_check_cookie
 *     MinAsn1DecodeTime
 *     MinAsn1ParseCTL
 *     MinCrypK_VerifySignedDataKMode
 *     MinCryptParseRevocationList
 *     RtlCompareMemory
 */

__int64 __fastcall MinCrypK_ParseRevocationList(
        _BYTE *a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4,
        LARGE_INTEGER *a5,
        LARGE_INTEGER *a6)
{
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  unsigned int v11; // [rsp+40h] [rbp-118h] BYREF
  void *Source2; // [rsp+48h] [rbp-110h]
  _BYTE v13[64]; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v14[48]; // [rsp+90h] [rbp-C8h] BYREF
  int v15; // [rsp+C0h] [rbp-98h]
  __int64 v16; // [rsp+C8h] [rbp-90h]
  _BYTE v17[64]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+130h] [rbp-28h] BYREF

  result = MinCrypK_VerifySignedDataKMode(a1, a2, (__int64)&v11, (__int64)a4, 0LL, a5, &v11);
  if ( (int)result >= 0 )
  {
    if ( v11 != 9
      || RtlCompareMemory(qword_140BE5818, Source2, 9uLL) != 9
      || (int)MinAsn1ParseCTL((__int64)v13, (__int64)v14) < 0
      || v15 != 14 )
    {
      return 3221226536LL;
    }
    v8 = 0x401062B0A060C30LL - *(_QWORD *)v16;
    if ( *(_QWORD *)v16 == 0x401062B0A060C30LL )
    {
      v9 = *(unsigned int *)(v16 + 8);
      v8 = 1027047937 - v9;
      if ( v9 == 1027047937 )
      {
        v8 = 259LL - *(unsigned __int16 *)(v16 + 12);
      }
    }
    if ( !v8 && MinAsn1DecodeTime((__int64)v17, a6) )
    {
      return MinCryptParseRevocationList((__int64)v18, v10, a4);
    }
    else
    {
      return 3221226536LL;
    }
  }
  return result;
}
