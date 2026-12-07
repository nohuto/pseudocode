/*
 * XREFs of cos
 * Callers:
 *     <none>
 * Callees:
 *     __remainder_piby2
 *     _controlfp
 *     _handle_error
 *     cos_piby4
 *     sin_piby4
 */

double __cdecl cos(double X)
{
  double v1; // xmm1_8
  double v2; // xmm2_8
  unsigned __int64 v3; // rdx
  double result; // xmm0_8
  int v5; // ecx
  double v6; // xmm3_8
  double v7; // xmm2_8
  double v8; // xmm4_8
  unsigned __int64 v9; // r8
  double v10; // xmm2_8
  double v11; // xmm1_8
  double v12; // xmm3_8
  int v13; // ecx
  double v14; // xmm4_8
  int v15; // ecx
  int v16; // ecx
  double v17; // [rsp+60h] [rbp+8h] BYREF
  double v18; // [rsp+68h] [rbp+10h] BYREF
  double v19; // [rsp+70h] [rbp+18h] BYREF
  double v20; // [rsp+78h] [rbp+20h]

  v1 = 0.0;
  v18 = 0.0;
  v19 = 0.0;
  v2 = X;
  LODWORD(v17) = 0;
  v20 = X;
  v3 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) > 0x3FE921FB54442D18LL )
  {
    if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    {
      if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
      {
        return handle_error("cos", 18, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
      }
      else
      {
        return handle_error("cos", 18, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
      }
    }
    if ( v3 != *(_QWORD *)&X )
    {
      *(_QWORD *)&v2 = *(_QWORD *)&X ^ _xmm;
    }
    if ( v2 >= 500000.0 )
    {
      _remainder_piby2(v2, &v18, &v19, (int *)&v17);
      X = v18;
      v14 = v19;
      v13 = LODWORD(v17);
    }
    else
    {
      if ( v3 > 0x400F6A7A2955385ELL )
      {
        if ( v3 > 0x401C463ABECCB2BBLL )
        {
          v5 = (int)(v2 * 0.6366197723675814 + 0.5);
        }
        else
        {
          v5 = (v3 > 0x4015FDBBE9BBA775LL) + 3;
        }
      }
      else
      {
        v5 = (v3 > 0x4002D97C7F3321D2LL) + 1;
      }
      v6 = (double)v5;
      v7 = v2 - (double)v5 * 1.570796326734126;
      v17 = v7;
      v8 = v7;
      v9 = (v3 >> 52) - ((*(_QWORD *)&v7 >> 52) & 0x7FFLL);
      if ( v9 <= 0xF )
      {
        v12 = v6 * 6.077100506506192e-11;
      }
      else
      {
        v8 = v7 - v6 * 6.077100506303966e-11;
        v10 = v7 - v8 - v6 * 6.077100506303966e-11;
        if ( v9 <= 0x30 )
        {
          v12 = v6 * 2.022266248795951e-21 - v10;
        }
        else
        {
          v11 = v8;
          v8 = v8 - v6 * 2.022266248711166e-21;
          v12 = v6 * 8.4784276603689e-32 - (v11 - v8 - v6 * 2.022266248711166e-21);
        }
      }
      v13 = v5 & 3;
      X = v8 - v12;
      v14 = v8 - (v8 - v12) - v12;
    }
    if ( v13 )
    {
      v15 = v13 - 1;
      if ( !v15 )
      {
        *(_QWORD *)&result = sin_piby4(X, v14).m128_u64[0] ^ _xmm;
        return result;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        *(_QWORD *)&result = COERCE_UNSIGNED_INT64(cos_piby4(X, v14)) ^ _xmm;
        return result;
      }
      if ( v16 == 1 )
      {
        *(_QWORD *)&result = sin_piby4(X, v14).m128_u64[0];
        return result;
      }
    }
    v1 = v14;
    return cos_piby4(X, v1);
  }
  if ( v3 >= 0x3F20000000000000LL )
  {
    return cos_piby4(X, v1);
  }
  if ( v3 >= 0x3E40000000000000LL )
  {
    return 1.0 - X * X * 0.5;
  }
  if ( v3 )
  {
    controlfp(0x10u, 0x10u);
  }
  return DOUBLE_1_0;
}
