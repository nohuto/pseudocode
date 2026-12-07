/*
 * XREFs of RtlIntegerToUnicode
 * Callers:
 *     LdrpConvertLangFallbackListToMultiSz
 *     RtlConvertSidToUnicodeString
 *     RtlGetFileMUIPath
 *     RtlGetThreadPreferredUILanguages
 *     RtlpMuiRegTryToAppendLangId
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall RtlIntegerToUnicode(unsigned int a1, unsigned int a2, int a3, char *a4)
{
  int v9; // ecx
  int v10; // r10d
  _WORD *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rbx
  int v14; // r10d
  bool v15; // cc
  __int64 v16; // rsi
  unsigned __int64 v17; // rcx
  _WORD *v18; // rdi
  _BYTE v19[14]; // [rsp+62h] [rbp-36h] BYREF

  if ( a2 == 10 )
  {
    v9 = 0;
    v10 = 0;
  }
  else
  {
    if ( a2 != 16 )
    {
      return 3221225485LL;
    }
    v9 = 4;
    v10 = 15;
  }
  v11 = v19;
  do
  {
    if ( v9 )
    {
      v12 = a1 & v10;
      a1 >>= v9;
    }
    else
    {
      v12 = a1 % a2;
      a1 /= a2;
    }
    *--v11 = RtlpIntegerWChars[v12];
  }
  while ( a1 );
  v13 = (v19 - (_BYTE *)v11) >> 1;
  if ( a3 < 0 )
  {
    v14 = a3;
    a3 = -a3;
    v15 = (int)v13 <= a3;
    if ( (int)v13 >= a3 )
    {
      goto LABEL_11;
    }
    v16 = (unsigned int)(a3 - v13);
    v17 = 2 * v16 / 2uLL;
    v18 = a4;
    while ( v17 )
    {
      *v18++ = 48;
      --v17;
    }
    a4 += 2 * v16;
    a3 = -(int)v16 - v14;
  }
  v15 = (int)v13 <= a3;
LABEL_11:
  if ( !v15 )
  {
    return 2147483653LL;
  }
  memmove(a4, v11, 2LL * (unsigned int)v13);
  if ( (int)v13 < a3 )
  {
    *(_WORD *)&a4[2 * (unsigned int)v13] = 0;
  }
  return 0LL;
}
