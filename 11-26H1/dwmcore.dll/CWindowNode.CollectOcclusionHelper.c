/*
 * XREFs of ?CollectOcclusionHelper@CWindowNode@@AEAAXPEAVIBitmapResource@@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAVCOcclusionContext@@PEBVCShape@@@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ?AddClippedOcclusionRect@COcclusionContext@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@_N@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetAlphaMarginsRect@CWindowNode@@AEAA_NAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAV2@@Z
 *     ?GetCurrentFlipExSurface@CWindowNode@@QEBAPEAVCCompositionSurfaceBitmap@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowNode::CollectOcclusionHelper(CWindowNode *a1, __int64 a2, __m128i *a3, __int64 a4, __int64 *a5)
{
  struct CCompositionSurfaceBitmap *CurrentFlip; // rax
  char v10; // bl
  __m128 v11; // [rsp+20h] [rbp-18h] BYREF

  CurrentFlip = CWindowNode::GetCurrentFlipExSurface(a1);
  if ( a2 == (((unsigned __int64)CurrentFlip + 72) & -(__int64)(CurrentFlip != 0LL)) )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    if ( (*((_BYTE *)a1 + 764) & 1) != 0 )
    {
LABEL_6:
      v11 = *(__m128 *)a3;
      CWindowNode::GetAlphaMarginsRect((const struct _MARGINS *)a1, &v11, a3);
      goto LABEL_7;
    }
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2) )
  {
    return;
  }
  if ( !v10 )
  {
    goto LABEL_6;
  }
LABEL_7:
  v11 = _mm_cvtepi32_ps(_mm_loadu_si128(a3));
  if ( a5 )
  {
    COcclusionContext::AddClippedOcclusionRect(a4, v11.m128_f32, a5, v10);
  }
  else
  {
    COcclusionContext::CollectRectangleForOcclusion(a4, (const struct D2D_RECT_F *)&v11, v10);
  }
}
