/*
 * XREFs of MinAsn1SignedDataGetContent
 * Callers:
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     MinAsn1DecodeInteger
 *     MinAsn1ExtractContent
 */

__int64 __fastcall MinAsn1SignedDataGetContent(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // edx
  _OWORD *v5; // rbx
  int v6; // edx
  _BYTE *v7; // rcx
  __int64 result; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  v3 = *(_DWORD *)(a1 + 48);
  v10 = 0LL;
  if ( (int)MinAsn1DecodeInteger(*(char **)(a1 + 56), v3, (__int64 *)&v10, &v9) <= 0 || v9 || v10 < 3 )
  {
    v5 = (_OWORD *)(a1 + 96);
LABEL_10:
    *(_OWORD *)a2 = *v5;
    return *a2;
  }
  v5 = (_OWORD *)(a1 + 96);
  v6 = *(_DWORD *)(a1 + 96);
  if ( !v6 )
  {
    goto LABEL_10;
  }
  v7 = *(_BYTE **)(a1 + 104);
  if ( *v7 != 4 )
  {
    goto LABEL_10;
  }
  result = MinAsn1ExtractContent(v7, v6, a2, (_QWORD *)a2 + 1);
  if ( (int)result <= 0 )
  {
    goto LABEL_10;
  }
  if ( !*a2 )
  {
    *((_QWORD *)a2 + 1) = 0LL;
    return 0LL;
  }
  return result;
}
