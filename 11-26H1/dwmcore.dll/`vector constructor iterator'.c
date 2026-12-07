/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 * Callers:
 *     ??0CD3DDevice@@AEAA@_N0W4D3D_FEATURE_LEVEL@@W4_QAI_DRIVERVERSION@@T_LARGE_INTEGER@@@Z
 *     ??0COverlayContext@@QEAA@PEAVIOverlayMonitorTarget@@_N@Z
 *     ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 *     ?Create@CDummyRemotingSwapChain@@KAJPEAUIDXGIOutputDWM@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?Present@CCompSwapChain@@QEAAJII@Z
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 *     ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
