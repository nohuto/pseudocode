/*
 * XREFs of ?Compute@XamlInterpolation@@UEAAXMW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Interpolate@KeyframeInterpolation@@QEAAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlInterpolation::Compute(
        ColorSpaceHelpers *a1,
        float a2,
        unsigned int a3,
        __m128 *a4,
        __m128 *a5,
        CExpressionValue *a6)
{
  double (*v9)(void); // rax
  double v10; // xmm6_8

  v9 = *(double (**)(void))(*(_QWORD *)a1 + 40LL);
  if ( *((_DWORD *)a1 + 6) )
  {
    if ( *((_DWORD *)a1 + 6) == 1 )
    {
      v10 = 1.0 - v9();
    }
    else if ( a2 < 0.5 )
    {
      v10 = v9() * 0.5;
    }
    else
    {
      v10 = (1.0 - v9()) * 0.5 + 0.5;
    }
  }
  else
  {
    v10 = v9();
  }
  KeyframeInterpolation::Interpolate(a1, v10, a3, a4, a5, a6);
}
