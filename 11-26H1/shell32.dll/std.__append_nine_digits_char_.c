/*
 * XREFs of ??$__append_nine_digits@D@std@@YAXIQEAD@Z
 * Callers:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z
 * Callees:
 *     ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z
 */

char *__fastcall std::__append_nine_digits<char>(unsigned int a1, char *a2)
{
  unsigned int v2; // r9d
  char *result; // rax
  __int64 v4; // r11
  char *v5; // r8
  unsigned int v6; // ecx
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( a1 )
  {
    v4 = 0LL;
    do
    {
      v5 = &a2[-v4];
      v4 += 4LL;
      v6 = v2 % 0x2710;
      v2 /= 0x2710u;
      *(_WORD *)(v5 + 7) = std::__DIGIT_TABLE<char>[v6 % 0x64];
      result = (char *)(unsigned __int16)std::__DIGIT_TABLE<char>[v6 / 0x64];
      *(_WORD *)(v5 + 5) = (_WORD)result;
    }
    while ( v4 != 8 );
    *a2 = v2 + 48;
  }
  else
  {
    v7 = 48;
    return std::fill_n<char *,int,char>(a2, 9, &v7, 0LL);
  }
  return result;
}
