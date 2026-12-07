/*
 * XREFs of sin
 * Callers:
 *     <none>
 * Callees:
 *     __remainder_piby2
 *     _controlfp
 *     _handle_error
 *     cos_piby4
 *     sin_piby4
 */

double __cdecl sin(double X)
{
  double v1; // xmm6_8
  double v2; // rdi
  unsigned __int64 v3; // rbx
  int v4; // ecx
  double v5; // xmm3_8
  double v6; // xmm6_8
  double v7; // xmm2_8
  unsigned __int64 v8; // rdx
  double v9; // xmm6_8
  double v10; // xmm1_8
  double v11; // xmm3_8
  int v12; // ecx
  double v13; // xmm0_8
  double v14; // xmm2_8
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  double v19; // [rsp+90h] [rbp+8h] BYREF
  double v20; // [rsp+98h] [rbp+10h] BYREF
  double v21; // [rsp+A0h] [rbp+18h] BYREF
  double v22; // [rsp+A8h] [rbp+20h]

  v20 = 0.0;
  v21 = 0.0;
  v1 = X;
  LODWORD(v19) = 0;
  v22 = X;
  v2 = X;
  v3 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) <= 0x3FE921FB54442D18LL )
  {
    if ( v3 >= 0x3F20000000000000LL )
    {
      *(_QWORD *)&X = sin_piby4(X, 0.0).m128_u64[0];
    }
    else if ( v3 >= 0x3E40000000000000LL )
    {
      return X - X * X * X * 0.1666666666666667;
    }
    else if ( v3 )
    {
      controlfp(0x10u, 0x10u);
    }
    return X;
  }
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
  {
    if ( v3 != *(_QWORD *)&X )
    {
      *(_QWORD *)&v1 = *(_QWORD *)&X ^ _xmm;
    }
    if ( v1 >= 500000.0 )
    {
      _remainder_piby2(v1, &v20, &v21, (int *)&v19);
      v13 = v20;
      v14 = v21;
      v12 = LODWORD(v19);
    }
    else
    {
      if ( v3 > 0x400F6A7A2955385ELL )
      {
        if ( v3 > 0x401C463ABECCB2BBLL )
        {
          v4 = (int)(v1 * 0.6366197723675814 + 0.5);
        }
        else
        {
          v4 = (v3 > 0x4015FDBBE9BBA775LL) + 3;
        }
      }
      else
      {
        v4 = (v3 > 0x4002D97C7F3321D2LL) + 1;
      }
      v5 = (double)v4;
      v6 = v1 - (double)v4 * 1.570796326734126;
      v19 = v6;
      v7 = v6;
      v8 = (v3 >> 52) - ((*(_QWORD *)&v6 >> 52) & 0x7FFLL);
      if ( v8 <= 0xF )
      {
        v11 = v5 * 6.077100506506192e-11;
      }
      else
      {
        v7 = v6 - v5 * 6.077100506303966e-11;
        v9 = v6 - v7 - v5 * 6.077100506303966e-11;
        if ( v8 <= 0x30 )
        {
          v11 = v5 * 2.022266248795951e-21 - v9;
        }
        else
        {
          v10 = v7;
          v7 = v7 - v5 * 2.022266248711166e-21;
          v11 = v5 * 8.4784276603689e-32 - (v10 - v7 - v5 * 2.022266248711166e-21);
        }
      }
      v12 = v4 & 3;
      v13 = v7 - v11;
      v14 = v7 - (v7 - v11) - v11;
    }
    if ( v3 == *(_QWORD *)&v2 )
    {
      if ( !v12 )
      {
        goto LABEL_39;
      }
      v17 = v12 - 1;
      if ( !v17 )
      {
        return cos_piby4(v13, v14);
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
LABEL_38:
        *(_QWORD *)&X = sin_piby4(v13, v14).m128_u64[0] ^ _xmm;
        return X;
      }
      if ( v18 != 1 )
      {
LABEL_39:
        *(_QWORD *)&X = sin_piby4(v13, v14).m128_u64[0];
        return X;
      }
    }
    else
    {
      if ( !v12 )
      {
        goto LABEL_38;
      }
      v15 = v12 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
          {
            return cos_piby4(v13, v14);
          }
          goto LABEL_38;
        }
        goto LABEL_39;
      }
    }
    *(_QWORD *)&X = COERCE_UNSIGNED_INT64(cos_piby4(v13, v14)) ^ _xmm;
    return X;
  }
  if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    return handle_error("sin", 30, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
  }
  else
  {
    return handle_error("sin", 30, 0xFFF8000000000000uLL, 1, 8, 0x21u, X, 0.0, 1);
  }
}
