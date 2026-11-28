/*
 * XREFs of ??$__append_n_digits@D@std@@YAXIIQEAD@Z @ 0x180597AD0
 * Callers:
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x180597930 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::__append_n_digits<char>(unsigned int a1, unsigned int a2, _BYTE *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r10
  unsigned int v6; // r9d
  unsigned int v7; // edi
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx

  v3 = 0;
  v4 = a1;
  v6 = a2;
  if ( a2 < 0x2710 )
  {
    v12 = 2;
  }
  else
  {
    do
    {
      v7 = v3;
      v8 = v6 % 0x2710;
      v6 /= 0x2710u;
      v9 = v3;
      v3 += 4;
      v10 = v4 - v9;
      *(_WORD *)&a3[v10 - 2] = std::__DIGIT_TABLE<char>[v8 % 0x64];
      result = (unsigned __int16)std::__DIGIT_TABLE<char>[v8 / 0x64];
      *(_WORD *)&a3[v10 - 4] = result;
    }
    while ( v6 >= 0x2710 );
    v12 = v7 + 6;
  }
  if ( v6 >= 0x64 )
  {
    v13 = 2 * (v6 % 0x64);
    v6 /= 0x64u;
    v14 = v13;
    v15 = v3;
    v3 = v12;
    v16 = v4 - v15;
    result = *(unsigned __int16 *)((char *)std::__DIGIT_TABLE<char> + v14);
    *(_WORD *)&a3[v16 - 2] = result;
  }
  if ( v6 < 0xA )
  {
    *a3 = v6 + 48;
  }
  else
  {
    result = (unsigned __int16)std::__DIGIT_TABLE<char>[v6];
    *(_WORD *)&a3[v4 - v3 - 2] = result;
  }
  return result;
}
