/*
 * XREFs of MinAsn1ExtractParsedCertificatesFromSignedData
 * Callers:
 *     MincrypK_ParseCertificateChainWithPolicy2
 * Callees:
 *     __security_check_cookie
 *     MinAsn1ParseSignedData
 *     MinAsn1ParseSignedDataCertificatesEx
 */

__int64 __fastcall MinAsn1ExtractParsedCertificatesFromSignedData(
        _BYTE *a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 result; // rax
  _BYTE v8[112]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v9[8]; // [rsp+90h] [rbp-E8h] BYREF
  int v10; // [rsp+98h] [rbp-E0h]

  v6 = (int)a1;
  result = MinAsn1ParseSignedData(a1, a2, (__int64)v8);
  if ( (int)result > 0 )
  {
    result = MinAsn1ParseSignedDataCertificatesEx((__int64)v9, a3, a4);
    if ( (int)result >= 0 )
    {
      return result;
    }
    result = (unsigned int)(v6 - v10 + result);
  }
  *a3 = 0;
  return result;
}
