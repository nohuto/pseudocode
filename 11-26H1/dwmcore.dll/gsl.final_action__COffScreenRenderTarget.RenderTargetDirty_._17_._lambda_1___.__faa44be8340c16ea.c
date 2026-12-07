/*
 * XREFs of gsl::final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___::_final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___
 * Callers:
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 */

__int64 __fastcall gsl::final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___::_final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    return CDrawingContext::EndFrame(**(CDrawingContext ***)a1);
  }
  return result;
}
