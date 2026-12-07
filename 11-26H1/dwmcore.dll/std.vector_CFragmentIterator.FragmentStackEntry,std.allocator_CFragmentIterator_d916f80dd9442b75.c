/*
 * XREFs of ?pop_back@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?CollectStateFromAllFragments@CRenderingTechnique@@AEAAXXZ
 *     ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 *     ?GetBackdropBrushNoRef@CRenderingTechnique@@QEBAPEBVCBackdropBrush@@XZ
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?HasBlurredWallpaperBackdropInput@CRenderingTechnique@@QEBA_NXZ
 *     ?HasWindowBackdropInput@CRenderingTechnique@@QEBA_NXZ
 *     ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall std::vector<CFragmentIterator::FragmentStackEntry>::pop_back(__int64 a1)
{
  *(_QWORD *)(a1 + 8) -= 16LL;
}
