/*
 * XREFs of ??$__append_nine_digits@D@std@@YAXIQEAD@Z @ 0x180597BB8
 * Callers:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x180597930 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 * Callees:
 *     ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z @ 0x18059805C (--$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z.c)
 */

__int64 __fastcall std::__append_nine_digits<char>(unsigned int a1, _BYTE *a2)
{
  unsigned int v2; // r9d
  __int64 result; // rax
  __int64 v4; // r11
  _BYTE *v5; // r8
  unsigned int v6; // ecx
  char v7; // [rsp+30h] [rbp+8h] BYREF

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
      result = (unsigned __int16)std::__DIGIT_TABLE<char>[v6 / 0x64];
      *(_WORD *)(v5 + 5) = result;
    }
    while ( v4 != 8 );
    *a2 = v2 + 48;
  }
  else
  {
    v7 = 48;
    return std::fill_n<char *,int,char>(a2, 9LL, &v7, 0LL);
  }
  return result;
}
