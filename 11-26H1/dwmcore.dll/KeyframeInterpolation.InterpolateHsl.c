/*
 * XREFs of ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     ?Compute@CubicBezierInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Compute@LinearInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Compute@StepInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_1___
 * Callees:
 *     ?Color_HSLAfromRGBA@ColorSpaceHelpers@@YAXMMMMPEAM000@Z
 *     ?Color_RGBAfromHSLA@ColorSpaceHelpers@@YAXMMMMPEAM000@Z
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     fmodf_0
 */

void __fastcall KeyframeInterpolation::InterpolateHsl(
        ColorSpaceHelpers *a1,
        __int64 a2,
        float *a3,
        float *a4,
        CExpressionValue *a5)
{
  double v5; // xmm0_8
  ColorSpaceHelpers *v7; // rcx
  ColorSpaceHelpers *v8; // rcx
  float v9; // xmm6_4
  float v10; // xmm7_4
  __int64 v11; // r8
  const char *v12; // r9
  float v13; // xmm0_4
  float v14; // [rsp+48h] [rbp-61h] BYREF
  float v15; // [rsp+4Ch] [rbp-5Dh] BYREF
  float v16; // [rsp+50h] [rbp-59h] BYREF
  float v17; // [rsp+54h] [rbp-55h] BYREF
  float v18; // [rsp+58h] [rbp-51h] BYREF
  float v19; // [rsp+5Ch] [rbp-4Dh] BYREF
  float v20; // [rsp+60h] [rbp-49h] BYREF
  float v21; // [rsp+64h] [rbp-45h] BYREF
  __int128 v22; // [rsp+68h] [rbp-41h] BYREF
  _OWORD v23[4]; // [rsp+78h] [rbp-31h] BYREF
  int v24; // [rsp+B8h] [rbp+Fh]

  ColorSpaceHelpers::Color_HSLAfromRGBA(a1, a3[1], a3[2], a3[3], &v18, &v19, &v20, &v21);
  ColorSpaceHelpers::Color_HSLAfromRGBA(v7, a4[1], a4[2], a4[3], &v14, &v15, &v16, &v17);
  v9 = v5;
  v10 = 1.0 - v9;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v18 - v14) & _xmm) >= 3.1415927 )
  {
    if ( v18 > v14 )
    {
      v13 = (float)((float)(v14 + 6.2831855) * v9) + (float)(v10 * v18);
    }
    else
    {
      v13 = (float)((float)(v18 + 6.2831855) * v10) + (float)(v9 * v14);
    }
    fmodf_0(v13, 6.2831855);
  }
  v22 = 0LL;
  ColorSpaceHelpers::Color_RGBAfromHSLA(
    v8,
    (float)(v9 * v15) + (float)(v10 * v19),
    (float)(v9 * v16) + (float)((float)(1.0 - v9) * v20),
    (float)(v9 * v17) + (float)(v10 * v21),
    (float *)&v22,
    (float *)&v22 + 1,
    (float *)&v22 + 2,
    (float *)&v22 + 3);
  v24 = 70;
  v23[0] = v22;
  CExpressionValue::CopyFrom(a5, (const struct CExpressionValue *)v23, v11, v12);
  if ( v24 == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v23[0] + 16LL))(*(_QWORD *)&v23[0]);
  }
}
