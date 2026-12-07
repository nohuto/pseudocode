/*
 * XREFs of MinAsn1ParseOIDSequence
 * Callers:
 *     I_MinCryptGetCertificateEKUs
 * Callees:
 *     MinAsn1ExtractContent
 *     MinAsn1ExtractValues
 */

__int64 __fastcall MinAsn1ParseOIDSequence(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // edx
  _BYTE *v7; // rbp
  unsigned int v8; // r15d
  __int64 result; // rax
  _BYTE *v10; // rdi
  unsigned int v11; // esi
  int v12; // eax
  int v13; // edx
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  _BYTE *v15; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0;
  v5 = *(_DWORD *)a1;
  v15 = 0LL;
  v14 = 0;
  if ( v5 )
  {
    v7 = *(_BYTE **)(a1 + 8);
    v8 = *a2;
    if ( (int)MinAsn1ExtractContent(v7, v5, &v14, &v15) > 0 )
    {
      v10 = v15;
      v11 = v14;
      while ( 1 )
      {
        if ( !v11 || v3 >= v8 )
        {
          result = (unsigned int)((_DWORD)v10 - (_DWORD)v7);
          goto LABEL_14;
        }
        v14 = 1;
        v12 = MinAsn1ExtractValues(v10, v11, &v14, (__int64)&qword_140010A60, 1u, a3 + 16LL * v3);
        v13 = v12;
        if ( v12 <= 0 )
        {
          break;
        }
        v10 += (unsigned int)v12;
        v11 -= v12;
        ++v3;
      }
      if ( !v12 )
      {
        v13 = -1;
      }
      result = (unsigned int)(v13 + (_DWORD)v7 - (_DWORD)v10);
    }
    else
    {
      result = 0xFFFFFFFFLL;
    }
  }
  else
  {
    result = 0LL;
  }
LABEL_14:
  *a2 = v3;
  return result;
}
