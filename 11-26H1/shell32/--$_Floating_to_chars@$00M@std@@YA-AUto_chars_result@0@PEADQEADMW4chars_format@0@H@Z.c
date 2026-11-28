/*
 * XREFs of ??$_Floating_to_chars@$00M@std@@YA?AUto_chars_result@0@PEADQEADMW4chars_format@0@H@Z @ 0x180597824
 * Callers:
 *     ??$hstring_convert@M@impl@winrt@@YA?AUhstring@1@M@Z @ 0x180598098 (--$hstring_convert@M@impl@winrt@@YA-AUhstring@1@M@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x180597C50 (--$__f2s_buffered_n@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall std::_Floating_to_chars<1,float>(__int64 a1, _BYTE *a2, _BYTE *a3, double a4)
{
  _BYTE *v5; // rsi
  int v6; // ecx
  char v7; // dl
  const char *v8; // rdx
  signed __int64 v9; // rdi
  __int64 v10; // rax
  char v12[24]; // [rsp+30h] [rbp-18h] BYREF

  v5 = a2;
  v6 = _mm_cvtsi128_si32(*(__m128i *)&a4);
  if ( v6 < 0 )
  {
    if ( a2 == a3 )
      goto LABEL_4;
    v7 = 1;
    *v5++ = 45;
    v6 &= ~0x80000000;
  }
  else
  {
    v7 = 0;
  }
  if ( (v6 & 0x7F800000) != 0x7F800000 )
  {
    v10 = std::__f2s_buffered_n<char>(v12, v5);
    *(_QWORD *)a1 = *(_QWORD *)v10;
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(v10 + 8);
    *(_DWORD *)(a1 + 12) = 0;
    return a1;
  }
  if ( (v6 & 0x7FFFFF) == 0 )
  {
    v8 = "inf";
LABEL_14:
    v9 = 3LL;
    goto LABEL_16;
  }
  if ( v7 && (v6 & 0x7FFFFF) == 0x400000 )
  {
    v8 = "nan(ind)";
    v9 = 8LL;
    goto LABEL_16;
  }
  if ( (v6 & 0x400000) != 0 )
  {
    v8 = "nan";
    goto LABEL_14;
  }
  v8 = "nan(snan)";
  v9 = 9LL;
LABEL_16:
  if ( a3 - v5 >= v9 )
  {
    memcpy_0(v5, v8, v9);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)a1 = &v5[v9];
    return a1;
  }
LABEL_4:
  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 132LL;
  return a1;
}
