/*
 * XREFs of ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderComposeTop@CRemoteRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callees:
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 */

void __fastcall CTargetDirtyBase<8>::AddTightDeviceDirtyRect(__int64 a1, unsigned int *a2, double a3)
{
  FastRegion::CRegion **v3; // rbx
  const struct tagRECT *v4; // rax
  int v5[6]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(FastRegion::CRegion ***)(a1 + 464);
  if ( v3 )
  {
    v4 = (const struct tagRECT *)PixelAlign(v5, a2, a3);
    CRegion::AddRectangle(v3, v4);
  }
}
