/*
 * XREFs of ?IsEmpty@CTreeDirty@@QEBA_NXZ
 * Callers:
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?ReadyForRender@CIndirectSwapchainRenderTarget@@MEAA_NXZ
 *     ?UpdateTargetDirty@COffScreenRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTreeDirty::IsEmpty(CTreeDirty *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 2324) )
  {
    return *((_DWORD *)this + 4) == 0;
  }
  return result;
}
