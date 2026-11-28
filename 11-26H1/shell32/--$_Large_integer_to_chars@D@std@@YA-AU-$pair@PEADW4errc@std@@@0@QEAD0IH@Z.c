/*
 * XREFs of ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x180597930
 * Callers:
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x180597CD8 (--$__to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$__append_n_digits@D@std@@YAXIIQEAD@Z @ 0x180597AD0 (--$__append_n_digits@D@std@@YAXIIQEAD@Z.c)
 *     ??$__append_nine_digits@D@std@@YAXIQEAD@Z @ 0x180597BB8 (--$__append_nine_digits@D@std@@YAXIQEAD@Z.c)
 *     ?__decimalLength9@std@@YAII@Z @ 0x180599728 (-__decimalLength9@std@@YAII@Z.c)
 */

__int64 __fastcall std::_Large_integer_to_chars<char>(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // r10
  int v11; // esi
  unsigned int v12; // r8d
  __int64 v13; // rdi
  unsigned int v14; // r11d
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  unsigned int v18; // r9d
  __int64 v19; // rdi
  __int64 i; // rdi
  unsigned int v22[4]; // [rsp+20h] [rbp-48h]
  _DWORD v23[4]; // [rsp+30h] [rbp-38h]

  *(_OWORD *)v22 = 0LL;
  v8 = (unsigned int)(a5 + 55) >> 5;
  v9 = a4 << (a5 & 0x1F);
  v10 = v8 - 1;
  if ( (a5 & 0x1Fu) > 8 )
  {
    v22[v8 - 2] = v9;
    v9 = a4 >> (32 - (a5 & 0x1F));
  }
  v11 = 0;
  v22[v10] = v9;
  if ( v8 != 1 )
  {
    while ( 1 )
    {
      v12 = v22[v10];
      LODWORD(v13) = v10;
      v14 = v12 / 0x3B9ACA00;
      v22[v10] = v12 / 0x3B9ACA00;
      v15 = v12 % 0x3B9ACA00;
      do
      {
        v13 = (unsigned int)(v13 - 1);
        v16 = (v15 << 32) | v22[v13];
        v22[v13] = v16 / 0x3B9ACA00;
        v15 = v16 % 0x3B9ACA00;
      }
      while ( (_DWORD)v13 );
      v17 = v11++;
      v23[v17] = v15;
      if ( !v14 )
      {
        v10 = (unsigned int)(v10 - 1);
        if ( !(_DWORD)v10 )
          break;
      }
    }
  }
  v18 = v22[0];
  if ( v22[0] < 0x3B9ACA00 )
    v19 = std::__decimalLength9(v22[0]);
  else
    v19 = 10LL;
  if ( a3 - a2 >= (unsigned int)(v11 + v19 + 8 * v11) )
  {
    std::__append_n_digits<char>((unsigned int)v19, v18, a2);
    for ( i = a2 + v19; --v11 >= 0; i += 9LL )
      std::__append_nine_digits<char>((unsigned int)v23[v11], i);
    *(_QWORD *)a1 = i;
    *(_DWORD *)(a1 + 8) = 0;
  }
  else
  {
    *(_QWORD *)a1 = a3;
    *(_DWORD *)(a1 + 8) = 132;
  }
  return a1;
}
