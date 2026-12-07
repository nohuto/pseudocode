/*
 * XREFs of _CDrawingContext::PreSubgraph_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 */

bool __fastcall CDrawingContext::PreSubgraph_::_2_::_lambda_1_::operator()(
        CMILMatrix **a1,
        const struct Windows::Foundation::Numerics::float4x4 *a2)
{
  char v2; // al

  v2 = *(_BYTE *)a2;
  if ( !*(_BYTE *)a2 )
  {
    v2 = 2 * CMILMatrix::IsFacingUser(*a1, a2) - 1;
    *(_BYTE *)a2 = v2;
  }
  return v2 == 1;
}
