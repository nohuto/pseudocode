/*
 * XREFs of RtlLargeIntegerToUnicode
 * Callers:
 *     RtlConvertSidToUnicodeString
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall RtlLargeIntegerToUnicode(unsigned __int64 *a1, __int64 a2, int a3, char *a4)
{
  char *v4; // r14
  int v5; // ebx
  _WORD *v6; // r10
  unsigned __int64 v7; // rdx
  char v8; // al
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  bool v11; // cc
  __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  _WORD *v14; // rdi
  _BYTE v16[14]; // [rsp+A2h] [rbp-36h] BYREF

  v4 = a4;
  v5 = a3;
  v6 = v16;
  v7 = *a1;
  do
  {
    v8 = v7;
    v9 = v7;
    v7 >>= 4;
    *--v6 = RtlpIntegerWChars[v8 & 0xF];
  }
  while ( v9 >= 0x10 );
  v10 = (v16 - (_BYTE *)v6) >> 1;
  if ( a3 < 0 )
  {
    v5 = -a3;
    v11 = (int)v10 <= -a3;
    if ( (int)v10 >= -a3 )
    {
      goto LABEL_10;
    }
    v12 = (unsigned int)(v5 - v10);
    v13 = 2 * v12 / 2uLL;
    v14 = a4;
    while ( v13 )
    {
      *v14++ = 48;
      --v13;
    }
    v4 = &a4[2 * v12];
    v5 = -(int)v12 - a3;
  }
  v11 = (int)v10 <= v5;
LABEL_10:
  if ( !v11 )
  {
    return 2147483653LL;
  }
  memmove(v4, v6, 2LL * (unsigned int)v10);
  if ( (int)v10 < v5 )
  {
    *(_WORD *)&v4[2 * (unsigned int)v10] = 0;
  }
  return 0LL;
}
