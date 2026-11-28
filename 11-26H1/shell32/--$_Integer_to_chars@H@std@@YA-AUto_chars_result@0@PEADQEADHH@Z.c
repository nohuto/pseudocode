/*
 * XREFs of ??$_Integer_to_chars@H@std@@YA?AUto_chars_result@0@PEADQEADHH@Z @ 0x180488BA0
 * Callers:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z @ 0x180488CA8 (--$hstring_convert@H@impl@winrt@@YA-AUhstring@1@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_QWORD *__fastcall std::_Integer_to_chars<int>(_QWORD *a1, _BYTE *a2, _BYTE *a3, unsigned int a4)
{
  void *v4; // rdi
  char *p_Src; // rcx
  _WORD *v7; // r10
  __int64 v8; // rax
  char *v9; // rsi
  char Src; // [rsp+3Fh] [rbp-19h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v4 = a2;
  if ( (a4 & 0x80000000) != 0 )
  {
    if ( a2 == a3 )
    {
      *a1 = a3;
      a1[1] = 132LL;
      return a1;
    }
    v4 = a2 + 1;
    *a2 = 45;
    a4 = -a4;
  }
  if ( a4 >= 0xA )
  {
    p_Src = (char *)v12;
    do
    {
      v7 = p_Src;
      p_Src -= 2;
      v8 = a4 % 0x64;
      a4 /= 0x64u;
      *(_WORD *)p_Src = *(_WORD *)&std::_Digit_pairs<char>[2 * v8];
    }
    while ( a4 >= 0xA );
    if ( a4 )
    {
      p_Src = (char *)v7 - 3;
      *((_BYTE *)v7 - 3) = a4 + 48;
    }
  }
  else
  {
    p_Src = &Src;
    Src = a4 + 48;
  }
  v9 = (char *)((char *)v12 - p_Src);
  if ( a3 - (_BYTE *)v4 >= (char *)v12 - p_Src )
  {
    memcpy_0(v4, p_Src, (char *)v12 - p_Src);
    a1[1] = 0LL;
    *a1 = &v9[(_QWORD)v4];
  }
  else
  {
    *a1 = a3;
    a1[1] = 132LL;
  }
  return a1;
}
