/*
 * XREFs of ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z @ 0x180597CD8
 * Callers:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z @ 0x180597C50 (--$__f2s_buffered_n@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     ??$_Large_integer_to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0IH@Z @ 0x180597930 (--$_Large_integer_to_chars@D@std@@YA-AU-$pair@PEADW4errc@std@@@0@QEAD0IH@Z.c)
 *     ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z @ 0x18059805C (--$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z.c)
 *     ?__decimalLength9@std@@YAII@Z @ 0x180599728 (-__decimalLength9@std@@YAII@Z.c)
 */

__int64 __fastcall std::__to_chars<char>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7)
{
  unsigned int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // r11
  int v14; // ebx
  unsigned int v15; // ecx
  __int64 v16; // r15
  unsigned int v17; // ecx
  _WORD *v18; // r8
  unsigned int v19; // ecx
  __int64 v20; // rax
  _BYTE *v21; // rcx
  __int64 v22; // rdx
  _BYTE *v23; // rax
  unsigned int v24; // r15d
  __int64 v25; // r10
  unsigned int v26; // ebp
  unsigned int v27; // ecx
  unsigned __int64 v28; // r8
  unsigned int v29; // eax
  __int64 v30; // r9
  char v31; // r9
  unsigned int v32; // r8d
  unsigned int v33; // r11d
  char v34; // cl
  int v35; // edx
  int v36; // ebp
  char v38[8]; // [rsp+30h] [rbp-48h] BYREF
  int v39; // [rsp+38h] [rbp-40h]

  v9 = std::__decimalLength9(a4);
  v13 = v9;
  v14 = v9 + v12;
  if ( v9 + v12 + 3 > 9 )
  {
    v24 = 1;
    v25 = v9 + (v9 > 1) + 4;
    if ( v10 - (__int64)a2 >= v25 )
    {
      v26 = 0;
      while ( (unsigned int)v11 >= 0x2710 )
      {
        v27 = (unsigned int)v11 % 0x2710;
        LODWORD(v11) = (unsigned int)v11 / 0x2710;
        v28 = v9 - (unsigned __int64)v26;
        v26 += 4;
        *(_WORD *)&a2[v28 - 1] = std::__DIGIT_TABLE<char>[v27 % 0x64];
        *(_WORD *)&a2[v28 - 3] = std::__DIGIT_TABLE<char>[v27 / 0x64];
      }
      if ( (unsigned int)v11 >= 0x64 )
      {
        v29 = (unsigned int)v11 % 0x64;
        LODWORD(v11) = (unsigned int)v11 / 0x64;
        *(_WORD *)&a2[v13 - v26 - 1] = std::__DIGIT_TABLE<char>[v29];
      }
      if ( (unsigned int)v11 < 0xA )
      {
        v31 = v11 + 48;
      }
      else
      {
        v30 = (unsigned int)(2 * v11);
        a2[2] = *((_BYTE *)std::__DIGIT_TABLE<char> + (unsigned int)(v30 + 1));
        v31 = *((_BYTE *)std::__DIGIT_TABLE<char> + v30);
      }
      *a2 = v31;
      if ( (unsigned int)v13 <= 1 )
      {
        v32 = 2;
        v33 = 3;
      }
      else
      {
        v24 = v13 + 1;
        a2[1] = 46;
        v32 = v13 + 2;
        v33 = v13 + 3;
      }
      v34 = 45;
      v35 = 2 * v14;
      a2[v24] = 101;
      if ( v14 - 1 >= 0 )
        v34 = 43;
      v36 = 2 - v35;
      a2[v32] = v34;
      if ( v14 - 1 >= 0 )
        v36 = v35 - 2;
      *(_WORD *)&a2[v33] = *(__int16 *)((char *)std::__DIGIT_TABLE<char> + v36);
      v23 = &a2[v25];
      goto LABEL_48;
    }
    goto LABEL_31;
  }
  if ( v12 < 0 )
  {
    if ( v14 <= 0 )
      v15 = 2 - v12;
    else
      v15 = v9 + 1;
  }
  else
  {
    v15 = v9 + v12;
    if ( (_DWORD)v11 == 1 )
      v15 = v14 - `std::__to_chars<char>'::`33'::_Adjustment[v12];
  }
  v16 = v15;
  if ( v10 - (__int64)a2 < v15 )
  {
LABEL_31:
    *(_QWORD *)a1 = v10;
    *(_DWORD *)(a1 + 8) = 132;
    return a1;
  }
  if ( v12 <= 0 )
  {
LABEL_13:
    v18 = &a2[v15];
    while ( (unsigned int)v11 >= 0x2710 )
    {
      v19 = (unsigned int)v11 % 0x2710;
      v11 = (unsigned int)v11 / 0x2710;
      *(v18 - 1) = std::__DIGIT_TABLE<char>[v19 % 0x64];
      v18 -= 2;
      *v18 = std::__DIGIT_TABLE<char>[v19 / 0x64];
    }
    if ( (unsigned int)v11 >= 0x64 )
    {
      --v18;
      v20 = (unsigned int)v11 % 0x64;
      v11 = (unsigned int)v11 / 0x64;
      *v18 = std::__DIGIT_TABLE<char>[v20];
    }
    if ( (unsigned int)v11 < 0xA )
    {
      LOBYTE(v11) = v11 + 48;
      *((_BYTE *)v18 - 1) = v11;
    }
    else
    {
      v11 = (unsigned int)(2 * v11);
      *(v18 - 1) = *(__int16 *)((char *)std::__DIGIT_TABLE<char> + v11);
    }
    if ( v12 > 0 )
    {
      v21 = &a2[v13];
      v22 = (unsigned int)v12;
LABEL_28:
      v38[0] = 48;
      std::fill_n<char *,int,char>(v21, v22, v38, v11);
      goto LABEL_29;
    }
    if ( v12 )
    {
      if ( v14 <= 0 )
      {
        *(_WORD *)a2 = 11824;
        v22 = (unsigned int)-v14;
        v21 = a2 + 2;
        goto LABEL_28;
      }
      memmove_0(a2, a2 + 1, v14);
      a2[v14] = 46;
    }
LABEL_29:
    v23 = &a2[v16];
LABEL_48:
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)a1 = v23;
    return a1;
  }
  if ( v12 <= 10 )
  {
    _BitScanForward(&v17, v11);
    v39 = 0;
    if ( (unsigned int)v11 >> v17 <= `std::__to_chars<char>'::`50'::_Max_shifted_mantissa[v12] )
    {
      v15 = v9;
      goto LABEL_13;
    }
  }
  std::_Large_integer_to_chars<char>(a1, (__int64)a2, v10, a6 | 0x800000, a7 - 150);
  return a1;
}
