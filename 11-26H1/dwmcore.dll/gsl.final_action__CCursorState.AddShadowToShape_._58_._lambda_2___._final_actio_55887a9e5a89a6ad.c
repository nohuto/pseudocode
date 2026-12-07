/*
 * XREFs of gsl::final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___::_final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?PopGpuClipRectInternal@CDrawingContext@@AEAAX_N@Z
 */

void __fastcall gsl::final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___::_final_action__CCursorState::AddShadowToShape_::_58_::_lambda_2___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    CDrawingContext::PopGpuClipRectInternal(*(CDrawingContext **)a1, 0);
  }
}
