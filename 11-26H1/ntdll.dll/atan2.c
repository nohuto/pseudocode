/*
 * XREFs of atan2
 * Callers:
 *     <none>
 * Callees:
 *     _controlfp
 *     _handle_error
 */

double __cdecl atan2(double Y, double X)
{
  __int64 v2; // r9
  double v3; // r10
  double v4; // xmm8_8
  double v5; // xmm9_8
  __int64 v6; // r8
  unsigned __int64 v7; // xmm6_8
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // xmm0_8
  double v11; // xmm0_8
  unsigned __int64 v12; // rdx
  __int64 v13; // xmm0_8
  double v14; // xmm0_8
  double v15; // rcx
  double v16; // xmm8_8
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  _BOOL8 v20; // r9
  double v21; // xmm0_8
  double v22; // xmm5_8
  double v23; // xmm5_8
  __int64 v24; // rcx
  double v25; // xmm7_8
  double v26; // xmm10_8
  int v27; // kr00_4
  __int64 v28; // rdx
  __int64 v29; // rcx
  double v30; // xmm2_8
  double v31; // xmm4_8
  double v32; // xmm5_8

  v2 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  v3 = Y;
  v4 = Y;
  v5 = X;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) > 0x7FF0000000000000LL )
  {
    return handle_error("atan2", 16, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, Y, 2);
  }
  v6 = *(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&Y & 0x7FFFFFFFFFFFFFFFuLL) > 0x7FF0000000000000LL )
  {
    return handle_error("atan2", 16, *(_QWORD *)&Y | 0x8000000000000LL, 1, 0, 0x21u, X, Y, 2);
  }
  if ( !v6 )
  {
    if ( X >= 0.0 )
    {
      return Y;
    }
    v7 = qword_1801C2AA8;
    goto LABEL_50;
  }
  if ( !v2 )
  {
    v7 = qword_1801C2AB0;
    goto LABEL_50;
  }
  v8 = (*(_QWORD *)&X >> 52) & 0x7FFLL;
  v9 = ((*(_QWORD *)&Y >> 52) & 0x7FF) - v8;
  if ( (unsigned int)v8 < 0x3FD && ((unsigned __int16)(*(_QWORD *)&Y >> 52) & 0x7FFu) < 0x3FD )
  {
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0 )
    {
      v12 = *(_QWORD *)&X + 0x4000000000000000LL;
    }
    else
    {
      v10 = *(_QWORD *)&X | 0x4010000000000000LL;
      if ( X >= 0.0 )
      {
        v11 = *(double *)&v10 - 4.0;
      }
      else
      {
        v11 = *(double *)&v10 + 4.0;
      }
      *(double *)&v12 = v11;
    }
    if ( (*(_QWORD *)&v3 & 0x7FF0000000000000LL) != 0 )
    {
      *(_QWORD *)&v15 = *(_QWORD *)&v3 + 0x4000000000000000LL;
    }
    else
    {
      v13 = *(_QWORD *)&v3 | 0x4010000000000000LL;
      if ( v3 >= 0.0 )
      {
        v14 = *(double *)&v13 - 4.0;
      }
      else
      {
        v14 = *(double *)&v13 + 4.0;
      }
      v15 = v14;
    }
    v5 = *(double *)&v12;
    v4 = v15;
    v9 = ((*(_QWORD *)&v15 >> 52) & 0x7FF) - ((v12 >> 52) & 0x7FF);
  }
  if ( v9 > 56 )
  {
    v7 = qword_1801C2AB0;
    goto LABEL_50;
  }
  if ( v9 >= -28 || X < 0.0 )
  {
    if ( v9 < -56 && X < 0.0 )
    {
      v7 = qword_1801C2AA8;
      goto LABEL_50;
    }
    if ( v6 == 0x7FF0000000000000LL && v2 == 0x7FF0000000000000LL )
    {
      if ( X >= 0.0 )
      {
        v7 = qword_1801C2AB8;
      }
      else
      {
        v7 = qword_1801C2AC0;
      }
LABEL_50:
      if ( v3 < 0.0 )
      {
        v7 ^= _xmm;
      }
      controlfp(0x10u, 0x10u);
      return *(double *)&v7;
    }
    if ( X < 0.0 )
    {
      *(_QWORD *)&v5 ^= _xmm;
    }
    if ( v3 < 0.0 )
    {
      *(_QWORD *)&v4 ^= _xmm;
    }
    v20 = v4 > v5;
    if ( v4 > v5 )
    {
      v21 = v5;
      v5 = v4;
      v4 = v21;
    }
    v22 = v4 / v5;
    if ( v4 / v5 <= 0.0625 )
    {
      v26 = 0.0;
      if ( v22 >= 0.00000001 )
      {
        v22 = v22
            + (v4
             - COERCE_DOUBLE(*(_QWORD *)&v22 & 0xFFFFFFFF00000000uLL)
             * COERCE_DOUBLE(*(_QWORD *)&v5 & 0xFFFFFFFF00000000uLL)
             - (v5 - COERCE_DOUBLE(*(_QWORD *)&v5 & 0xFFFFFFFF00000000uLL))
             * COERCE_DOUBLE(*(_QWORD *)&v22 & 0xFFFFFFFF00000000uLL)
             - (v22 - COERCE_DOUBLE(*(_QWORD *)&v22 & 0xFFFFFFFF00000000uLL)) * v5)
            / v5
            - (0.3333333333333317
             - (0.1999999999939322
              - (0.1428571356180717 - (0.1111073628351453 - v22 * v22 * 0.09002981028544979) * (v22 * v22))
              * (v22
               * v22))
             * (v22
              * v22))
            * (v22
             * v22
             * v22);
      }
    }
    else
    {
      v23 = v22 * 256.0;
      v24 = (unsigned int)((int)(v23 + 0.5) - 16);
      v25 = qword_180187CF0[v24];
      v26 = qword_180187560[v24];
      v27 = 1023 - ((*(_QWORD *)&v5 >> 52) & 0x7FF);
      v28 = (__int64)(v27 / 2) << 52;
      v29 = (__int64)(v27 - v27 / 2) << 52;
      *(_QWORD *)&v30 = COERCE_UNSIGNED_INT64(COERCE_DOUBLE(v28 + 0x3FF0000000000000LL) * v5 * COERCE_DOUBLE(
                                                                                                 v29
                                                                                               + 0x3FF0000000000000LL)) & 0xFFFFFFFFF8000000uLL;
      v31 = (COERCE_DOUBLE(v28 + 0x3FF0000000000000LL) * v4 * COERCE_DOUBLE(v29 + 0x3FF0000000000000LL)
           - (double)(int)(v23 + 0.5) * 0.00390625 * v30
           - (COERCE_DOUBLE(v28 + 0x3FF0000000000000LL) * v5 * COERCE_DOUBLE(v29 + 0x3FF0000000000000LL) - v30)
           * ((double)(int)(v23 + 0.5)
            * 0.00390625))
          / ((double)(int)(v23 + 0.5)
           * 0.00390625
           * (COERCE_DOUBLE(v28 + 0x3FF0000000000000LL)
            * v4
            * COERCE_DOUBLE(v29 + 0x3FF0000000000000LL))
           + COERCE_DOUBLE(v28 + 0x3FF0000000000000LL) * v5 * COERCE_DOUBLE(v29 + 0x3FF0000000000000LL));
      v22 = v31 + v25 - (0.333333333332241 - v31 * v31 * 0.1999991803898914) * (v31 * v31) * v31;
    }
    if ( v20 )
    {
      v26 = *(double *)&qword_1801C2AD8 - v26;
      v22 = *(double *)&qword_1801C2AE0 - v22;
    }
    if ( X < 0.0 )
    {
      v26 = *(double *)&qword_1801C2AC8 - v26;
      v22 = *(double *)&qword_1801C2AD0 - v22;
    }
    v32 = v22 + v26;
    if ( v3 < 0.0 )
    {
      *(_QWORD *)&v32 ^= _xmm;
    }
    return v32;
  }
  else
  {
    if ( v9 >= -1074 )
    {
      if ( v9 >= -1022 )
      {
        return v4 / v5;
      }
      v16 = v4 * 1.267650600228229e30 / v5;
      v17 = (*(_QWORD *)&v16 >> 52) & 0x7FFLL;
      v18 = *(_QWORD *)&v16 & 0xFFFFFFFFFFFFFLL;
      if ( (unsigned int)v17 <= 0x64 )
      {
        if ( 101 - (int)v17 <= 54 )
        {
          v19 = (((v18 | 0x10000000000000uLL) >> (100 - (unsigned __int8)(*(_QWORD *)&v16 >> 52))) & 1)
              + ((v18 | 0x10000000000000uLL) >> (100 - (unsigned __int8)(*(_QWORD *)&v16 >> 52)) >> 1);
        }
        else
        {
          v19 = 0LL;
        }
      }
      else
      {
        v19 = v18 | ((((*(_QWORD *)&v16 >> 52) & 0x7FFLL) - 100) << 52);
      }
      v7 = v19 | *(_QWORD *)&v16 & 0x8000000000000000uLL;
      if ( (v19 & 0x7FF0000000000000LL) == 0 )
      {
        controlfp(0x12u, 0x12u);
        return *(double *)&v7;
      }
      return *(double *)&v7;
    }
    if ( v3 >= 0.0 )
    {
      controlfp(0x12u, 0x12u);
      return 0.0;
    }
    else
    {
      controlfp(0x12u, 0x12u);
      return DOUBLE_N0_0;
    }
  }
}
