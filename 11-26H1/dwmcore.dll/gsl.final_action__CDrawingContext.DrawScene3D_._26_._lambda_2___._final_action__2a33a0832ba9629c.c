/*
 * XREFs of gsl::final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___::_final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___
 * Callers:
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 */

_BYTE *__fastcall gsl::final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___::_final_action__CDrawingContext::DrawScene3D_::_26_::_lambda_2___(
        __int64 a1)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      return (_BYTE *)CDrawingContext::PopLayer(*(CDrawingContext **)(a1 + 8));
    }
  }
  return result;
}
