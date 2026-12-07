/*
 * XREFs of ?Compute@LinearInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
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

void __fastcall LinearInterpolation::Compute(
        ColorSpaceHelpers *a1,
        float a2,
        unsigned int a3,
        __m128i *a4,
        struct _D3DCOLORVALUE *a5,
        CExpressionValue *a6)
{
  int v6; // eax
  char *v7; // r10
  char v8; // di
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = *((_DWORD *)a1 + 4);
  v7 = (char *)a4;
  if ( v6 != 4 )
  {
    switch ( v6 )
    {
      case 0:
        break;
      case 1:
        KeyframeInterpolation::InterpolateSpherical(a2, a3, a4, (__m128 *)a5, a6);
        return;
      case 2:
        KeyframeInterpolation::InterpolateHsl(a1, a3, (float *)a4->m128i_i32, &a5->r, a6);
        return;
      case 3:
        DWORD2(v11) = a3;
        *((_QWORD *)&v9 + 1) = *((_QWORD *)&v11 + 1);
        *(double *)&v9 = a2;
        v11 = v9;
        InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_1___(
          (struct _D3DCOLORVALUE *)a4,
          a5,
          a6);
        return;
      case 5:
        DWORD2(v11) = a3;
        *((_QWORD *)&v10 + 1) = *((_QWORD *)&v11 + 1);
        *(double *)&v10 = a2;
        v11 = v10;
        InterpolateInLinearGamma__KeyframeInterpolation::Interpolate_::_4_::_lambda_2___(
          (struct _D3DCOLORVALUE *)a4,
          a5,
          a6,
          (__int64)&v11);
        return;
      case 6:
        if ( a2 >= 1.0 )
        {
          v7 = (char *)a5;
        }
        v8 = *v7;
        CExpressionValue::DestroyCurrent(a6);
        *((_DWORD *)a6 + 16) = 17;
        *(_BYTE *)a6 = v8;
        return;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
  KeyframeInterpolation::ExpressionValueLerp(a3, a2, (__m128 *)a4, &a5->r, a6);
}
