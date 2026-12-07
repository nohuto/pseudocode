/*
 * XREFs of ?Compute@StepInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_1___
 *     InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_2___
 *     ModuleFailFastForHRESULT
 */

void __fastcall StepInterpolation::Compute(
        __int64 a1,
        float a2,
        int a3,
        __m128i *a4,
        struct _D3DCOLORVALUE *a5,
        CExpressionValue *a6)
{
  __m128 v6; // xmm3
  char *v8; // r11
  __m128 v9; // xmm2
  unsigned __int64 v10; // rcx
  int v11; // edx
  int v12; // eax
  double v13; // xmm1_8
  char v14; // di
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0LL;
  v8 = (char *)a4;
  v9 = 0LL;
  v6.m128_f32[0] = a2 / *(float *)(a1 + 44);
  v9.m128_f32[0] = (float)(int)v6.m128_f32[0];
  v9.m128_f32[0] = _mm_cmplt_ss(v6, v9).m128_f32[0];
  v10 = (unsigned int)((int)v6.m128_f32[0] + _mm_cvtsi128_si32((__m128i)v9));
  if ( a2 == 1.0 )
  {
    v10 = (unsigned int)(v10 - 1);
  }
  v11 = v10 + *(_DWORD *)(a1 + 28);
  if ( a2 == 0.0 && *(_DWORD *)(a1 + 36) )
  {
    --v11;
  }
  else if ( a2 == 1.0 && *(_DWORD *)(a1 + 40) )
  {
    ++v11;
  }
  v12 = *(_DWORD *)(a1 + 16);
  v13 = (double)v11 / (double)*(int *)(a1 + 24);
  if ( v12 != 4 )
  {
    switch ( v12 )
    {
      case 0:
        break;
      case 1:
        KeyframeInterpolation::InterpolateSpherical(v13, a3, a4, (__m128 *)a5, a6);
        return;
      case 2:
        KeyframeInterpolation::InterpolateHsl(
          (ColorSpaceHelpers *)v10,
          (__int64)&_ImageBase,
          (float *)a4->m128i_i32,
          &a5->r,
          a6);
        return;
      case 3:
        DWORD2(v17) = a3;
        *((_QWORD *)&v15 + 1) = *((_QWORD *)&v17 + 1);
        *(double *)&v15 = v13;
        v17 = v15;
        InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_1___(
          (struct _D3DCOLORVALUE *)a4,
          a5,
          a6);
        return;
      case 5:
        DWORD2(v17) = a3;
        *((_QWORD *)&v16 + 1) = *((_QWORD *)&v17 + 1);
        *(double *)&v16 = v13;
        v17 = v16;
        InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_2___(
          (struct _D3DCOLORVALUE *)a4,
          a5,
          a6,
          (__int64)&v17);
        return;
      case 6:
        if ( v13 >= 1.0 )
        {
          v8 = (char *)a5;
        }
        v14 = *v8;
        CExpressionValue::DestroyCurrent(a6);
        *((_DWORD *)a6 + 16) = 17;
        *(_BYTE *)a6 = v14;
        return;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
  KeyframeInterpolation::ExpressionValueLerp(a3, v13, (__m128 *)a4, &a5->r, a6);
}
