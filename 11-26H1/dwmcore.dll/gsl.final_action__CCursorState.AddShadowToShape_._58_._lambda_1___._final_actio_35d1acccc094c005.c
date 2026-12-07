/*
 * XREFs of gsl::final_action__CCursorState::AddShadowToShape_::_58_::_lambda_1___::_final_action__CCursorState::AddShadowToShape_::_58_::_lambda_1___
 * Callers:
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 * Callees:
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 */

__int64 __fastcall gsl::final_action__CCursorState::AddShadowToShape_::_58_::_lambda_1___::_final_action__CCursorState::AddShadowToShape_::_58_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    return CDrawingContext::EndFrame(*(CDrawingContext **)a1);
  }
  return result;
}
