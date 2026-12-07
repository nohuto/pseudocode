/*
 * XREFs of ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     ?Compute@XamlInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callees:
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_1___
 *     InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_2___
 *     ModuleFailFastForHRESULT
 */

void __fastcall KeyframeInterpolation::Interpolate(
        ColorSpaceHelpers *a1,
        double a2,
        unsigned int a3,
        __m128 *a4,
        __m128 *a5,
        CExpressionValue *a6)
{
  int v6; // eax
  float v7; // xmm1_4
  __int8 v8; // di
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = *((_DWORD *)a1 + 4);
  if ( v6 == 4 )
  {
LABEL_2:
    v7 = a2;
    KeyframeInterpolation::ExpressionValueLerp(a3, v7, a4, a5->m128_f32, a6);
  }
  else
  {
    switch ( v6 )
    {
      case 0:
        goto LABEL_2;
      case 1:
        KeyframeInterpolation::InterpolateSpherical(a2, a3, (__m128i *)a4, a5, a6);
        return;
      case 2:
        KeyframeInterpolation::InterpolateHsl(a1, a3, a4->m128_f32, a5->m128_f32, a6);
        return;
      case 3:
        DWORD2(v11) = a3;
        *((_QWORD *)&v9 + 1) = *((_QWORD *)&v11 + 1);
        *(double *)&v9 = a2;
        v11 = v9;
        InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_1___(
          (struct _D3DCOLORVALUE *)a4,
          (struct _D3DCOLORVALUE *)a5,
          a6);
        return;
      case 5:
        DWORD2(v11) = a3;
        *((_QWORD *)&v10 + 1) = *((_QWORD *)&v11 + 1);
        *(double *)&v10 = a2;
        v11 = v10;
        InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_2___(
          (struct _D3DCOLORVALUE *)a4,
          (struct _D3DCOLORVALUE *)a5,
          a6,
          (__int64)&v11);
        return;
      case 6:
        if ( a2 >= 1.0 )
        {
          v8 = a5->m128_i8[0];
          if ( *((_DWORD *)a6 + 16) != 11 )
          {
            goto LABEL_6;
          }
        }
        else
        {
          v8 = a4->m128_i8[0];
          if ( *((_DWORD *)a6 + 16) != 11 )
          {
            goto LABEL_6;
          }
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a6 + 16LL))(*(_QWORD *)a6, a3);
LABEL_6:
        *((_DWORD *)a6 + 16) = 17;
        *(_BYTE *)a6 = v8;
        break;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
}
