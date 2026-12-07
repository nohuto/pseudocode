/*
 * XREFs of ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?FillContainsRect@CRoundedRectangleGeometryData@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetWorldBounds@CRenderingBatchCommand@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsOccluded@COcclusionContext@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?PageInPixelsRectToDeviceRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

unsigned __int64 __fastcall TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
        float *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 v2; // r8
  float *v4; // rcx
  unsigned __int64 result; // rax
  float v6; // xmm0_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm3_4
  float *v10; // rcx

  v2 = *a2;
  if ( !*a2 )
  {
    ((void (__fastcall *)(float *, unsigned __int64 *, _QWORD, float *))`gsl::details::get_terminate_handler'::`2'::handler)(
      a1,
      a2,
      0LL,
      a1);
    __debugbreak();
  }
  v4 = (float *)a2[1];
  result = 1LL;
  v6 = *v4;
  *a1 = *v4;
  v7 = v4[1];
  a1[1] = v7;
  v8 = *v4;
  a1[2] = *v4;
  v9 = v4[1];
  a1[3] = v9;
  if ( v2 > 1 )
  {
    v10 = v4 + 2;
    do
    {
      v6 = fminf(v6, *v10);
      ++result;
      *a1 = v6;
      v7 = fminf(v7, v10[1]);
      a1[1] = v7;
      v8 = fmaxf(v8, *v10);
      a1[2] = v8;
      v9 = fmaxf(v9, v10[1]);
      v10 += 2;
      a1[3] = v9;
    }
    while ( result < v2 );
  }
  return result;
}
