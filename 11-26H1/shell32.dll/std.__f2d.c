/*
 * XREFs of ?__f2d@std@@YA?AU__floating_decimal_32@1@II@Z
 * Callers:
 *     ??$__f2s_buffered_n@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0MW4chars_format@0@@Z
 * Callees:
 *     ?__multipleOfPowerOf5@std@@YA_NII@Z
 */

__int64 __fastcall std::__f2d(int a1, unsigned int a2)
{
  int v2; // r8d
  int v3; // edi
  unsigned int v4; // r9d
  unsigned int v5; // r11d
  int v6; // ebx
  bool v7; // r12
  unsigned int v8; // r10d
  unsigned int v9; // ecx
  BOOL v10; // edx
  __int64 v11; // r15
  bool v12; // r13
  char v13; // r14
  __int64 v14; // r11
  __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned int v17; // eax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rbp
  char v21; // r11
  int v22; // r10d
  __int64 i; // kr00_8
  unsigned int v24; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // r8
  unsigned int v27; // ecx
  unsigned __int64 v28; // rax
  unsigned int v29; // r9d
  unsigned __int64 v30; // rax
  __int64 j; // kr08_8
  bool v32; // zf
  bool v33; // r8
  unsigned int v34; // r9d
  char v35; // cl
  __int64 k; // kr20_8
  __int64 v38; // [rsp+20h] [rbp-68h]
  unsigned __int64 v39; // [rsp+20h] [rbp-68h]
  unsigned int v40; // [rsp+30h] [rbp-58h]
  int v41; // [rsp+A0h] [rbp+18h]
  __int64 v42; // [rsp+A0h] [rbp+18h]
  unsigned int v43; // [rsp+A8h] [rbp+20h]

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 152;
    v4 = 78913 * a2 - 11994776;
    v5 = -732923 * a2 + 111404296;
  }
  else
  {
    v3 = -151;
    v4 = -11915863;
    v5 = 110671373;
  }
  v6 = 1;
  if ( a2 )
  {
    a1 |= 0x800000u;
  }
  v7 = !(a1 & 1);
  v8 = 4 * a1;
  v9 = (4 * a1) | 2;
  v10 = v2 || a2 <= 1;
  v11 = v9;
  v12 = 0;
  v13 = 0;
  v38 = v8 - v10 - 1;
  v41 = v8 - v10 - 1;
  if ( v3 >= 0 )
  {
    v14 = v4 >> 18;
    v40 = v4 >> 18;
    v15 = (unsigned int)(&std::__FLOAT_POW5_INV_SPLIT)[v14];
    v16 = (unsigned __int64)(&std::__FLOAT_POW5_INV_SPLIT)[v14] >> 32;
    v17 = ((unsigned int)(1217359 * v14) >> 19) - v3;
    v18 = (v16 * v8 + (((unsigned __int64)v8 * v15) >> 32)) >> ((unsigned __int8)v14 + (unsigned __int8)v17 + 27);
    v19 = (v16 * v9 + ((v15 * (unsigned __int64)v9) >> 32)) >> ((unsigned __int8)v14 + (unsigned __int8)v17 + 27);
    v20 = (v16 * v38 + ((unsigned __int64)(v15 * v38) >> 32)) >> ((unsigned __int8)v14 + (unsigned __int8)v17 + 27);
    if ( v4 >= 0x40000 && ((int)v19 - 1) / 0xAu <= (unsigned int)v20 / 0xA )
    {
      v13 = (unsigned int)((v8 * ((unsigned __int64)(&std::__FLOAT_POW5_INV_SPLIT)[(unsigned int)(v14 - 1)] >> 32)
                          + ((v8
                            * (unsigned __int64)(unsigned int)(&std::__FLOAT_POW5_INV_SPLIT)[(unsigned int)(v14 - 1)]) >> 32)) >> ((unsigned __int8)v14 + (unsigned __int8)((unsigned int)(1217359 * v14 - 1217359) >> 19) - (unsigned __int8)v3 + 26))
          % 0xA;
    }
    if ( (unsigned int)v14 <= 9 )
    {
      if ( v8 == 5 * (v8 / 5) )
      {
        v21 = std::__multipleOfPowerOf5(v8, v14);
        goto LABEL_20;
      }
      if ( v7 )
      {
        v12 = std::__multipleOfPowerOf5(v41, v14);
      }
      else
      {
        LODWORD(v19) = v19 - std::__multipleOfPowerOf5(v9, v14);
      }
    }
LABEL_19:
    v21 = 0;
    if ( v12 )
    {
      goto LABEL_29;
    }
    goto LABEL_20;
  }
  v24 = (v5 >> 20) + v3;
  v40 = v24;
  v43 = -1217359 * v24;
  v25 = (unsigned __int64)(&std::__FLOAT_POW5_SPLIT)[-v24];
  v26 = (unsigned int)v25;
  v25 >>= 32;
  v27 = (v5 >> 20) - ((-1217359 * v24) >> 19) + 28;
  v39 = (v25 * v38 + ((unsigned __int64)(v26 * v38) >> 32)) >> ((unsigned __int8)(v5 >> 20)
                                                              - (unsigned __int8)((-1217359 * v24) >> 19)
                                                              + 28);
  LODWORD(v20) = v39;
  v18 = (v25 * v8 + ((v8 * (unsigned __int64)(unsigned int)v26) >> 32)) >> ((unsigned __int8)(v5 >> 20)
                                                                          - (unsigned __int8)((-1217359 * v24) >> 19)
                                                                          + 28);
  v28 = v26 * v11;
  v19 = v25 * v11;
  v29 = v5 >> 20;
  v30 = (v19 + HIDWORD(v28)) >> v27;
  LODWORD(v19) = v30;
  if ( v5 >= 0x100000 && ((int)v30 - 1) / 0xAu <= (unsigned int)v39 / 0xA )
  {
    v13 = (unsigned int)((v8 * ((unsigned __int64)(&std::__FLOAT_POW5_SPLIT)[1 - ((v5 >> 20) + v3)] >> 32)
                        + ((v8 * (unsigned __int64)(unsigned int)(&std::__FLOAT_POW5_SPLIT)[1 - ((v5 >> 20) + v3)]) >> 32)) >> ((unsigned __int8)v29 - (unsigned __int8)((v43 + 1217359) >> 19) + 27))
        % 0xA;
  }
  if ( v29 <= 1 )
  {
    v21 = 1;
    if ( v7 )
    {
      v12 = v10;
    }
    else
    {
      LODWORD(v19) = v30 - 1;
    }
    goto LABEL_29;
  }
  if ( v29 >= 0x1F )
  {
    goto LABEL_19;
  }
  v21 = (((1 << (v29 - 1)) - 1) & v8) == 0;
LABEL_20:
  if ( !v21 )
  {
    v22 = 0;
    for ( i = 3435973837LL * (unsigned int)v20; (unsigned int)v19 / 0xA > HIDWORD(i) >> 3; i = 3435973837u * v20 )
    {
      ++v22;
      v13 = (unsigned int)v18 % 0xA;
      LODWORD(v18) = (unsigned int)v18 / 0xA;
      LODWORD(v19) = (unsigned int)v19 / 0xA;
      v20 = (unsigned int)v20 / 0xA;
    }
    v32 = (_DWORD)v18 == (_DWORD)v20;
LABEL_53:
    if ( v32 )
    {
      goto LABEL_56;
    }
    goto LABEL_54;
  }
LABEL_29:
  v22 = 0;
  for ( j = 3435973837LL * (unsigned int)v20; (unsigned int)v19 / 0xA > HIDWORD(j) >> 3; j = 3435973837LL * v34 )
  {
    v33 = 0;
    v34 = (unsigned int)v20 / 0xA;
    v32 = (_DWORD)v20 == 10 * ((unsigned int)v20 / 0xA);
    LODWORD(v20) = (unsigned int)v20 / 0xA;
    if ( v32 )
    {
      v33 = v12;
    }
    v35 = 0;
    v12 = v33;
    if ( !v13 )
    {
      v35 = v21;
    }
    v21 = v35;
    ++v22;
    v13 = (unsigned int)v18 % 0xA;
    LODWORD(v18) = (unsigned int)v18 / 0xA;
    LODWORD(v19) = (unsigned int)v19 / 0xA;
  }
  if ( v12 )
  {
    for ( k = 3435973837LL * (unsigned int)v20; (_DWORD)v20 == 10 * (HIDWORD(k) >> 3); k = 3435973837u * v20 )
    {
      ++v22;
      v21 &= v13 == 0;
      v13 = (unsigned int)v18 % 0xA;
      LODWORD(v18) = (unsigned int)v18 / 0xA;
      v20 = (unsigned int)v20 / 0xA;
    }
  }
  if ( v21 )
  {
    if ( v13 == 5 )
    {
      v13 = 5;
      if ( (v18 & 1) == 0 )
      {
        v13 = 4;
      }
    }
  }
  if ( (_DWORD)v18 == (_DWORD)v20 )
  {
    if ( !v7 )
    {
      goto LABEL_56;
    }
    v32 = !v12;
    goto LABEL_53;
  }
LABEL_54:
  if ( (unsigned __int8)v13 < 5u )
  {
    v6 = 0;
  }
LABEL_56:
  LODWORD(v42) = v6 + v18;
  HIDWORD(v42) = v22 + v40;
  return v42;
}
