/*
 * XREFs of MinAsn1ParseSignedDataCertificatesEx
 * Callers:
 *     MinAsn1ExtractParsedCertificatesFromSignedData
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     MinAsn1ExtractContent
 *     MinAsn1ParseCertificate
 */

__int64 MinAsn1ParseSignedDataCertificatesEx(__int64 a1, unsigned int *a2, __int64 a3, ...)
{
  unsigned int v3; // ebx
  int v5; // edx
  _BYTE *v7; // rbp
  unsigned int v8; // r15d
  __int64 result; // rax
  _BYTE *v10; // rdi
  unsigned int v11; // esi
  int v12; // ecx
  _BYTE *v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v3 = 0;
  v5 = *(_DWORD *)a1;
  v13 = 0LL;
  LODWORD(v14) = 0;
  if ( !v5 )
  {
    result = 0LL;
    goto LABEL_17;
  }
  v7 = *(_BYTE **)(a1 + 8);
  v8 = *a2;
  if ( (int)MinAsn1ExtractContent(v7, v5, (unsigned int *)va, &v13) <= 0 )
  {
    result = 0xFFFFFFFFLL;
    goto LABEL_17;
  }
  v10 = v13;
  v11 = v14;
  while ( 1 )
  {
    if ( !v11 || v3 >= v8 )
    {
      result = (unsigned int)((_DWORD)v10 - (_DWORD)v7);
      goto LABEL_17;
    }
    if ( *v10 == 48 )
    {
      break;
    }
    LODWORD(v14) = 0;
    v12 = MinAsn1ExtractContent(v10, v11, (unsigned int *)va, &v13);
    if ( v12 <= 0 )
    {
      goto LABEL_12;
    }
    v12 += v14;
    --v3;
LABEL_11:
    v11 -= v12;
    v10 += v12;
    ++v3;
  }
  v12 = MinAsn1ParseCertificate(v10, v11, a3 + 240LL * v3);
  if ( v12 > 0 )
  {
    goto LABEL_11;
  }
LABEL_12:
  if ( !v12 )
  {
    v12 = -1;
  }
  result = (unsigned int)(v12 + (_DWORD)v7 - (_DWORD)v10);
LABEL_17:
  *a2 = v3;
  return result;
}
