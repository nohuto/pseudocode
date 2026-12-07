/*
 * XREFs of ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 * Callers:
 *     ??$AppendAllRectangles@V?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@CRegion@@QEBAXPEAV?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@Z
 *     ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 *     ?ConvertSingleDesktopPlane@CConversionSwapChain@@IEAAJXZ
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CConversionSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 *     ?CreateHRGN@CRegion@@QEBAJPEAPEAUHRGN__@@@Z
 *     ?EmitWarpFastPathGeometry@CRenderingBatchCommand@@AEBAXPEAVCD3DBatchExecutionContext@@@Z
 *     ?EnumerateBrushes@CEmptyRegionDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 *     ?GetArea@CRegion@@QEBA_KXZ
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?GetRectangles@CRegionShape@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?Update@CCachedTexture@@IEAAJXZ
 *     ?UpdateSectionBits@CLegacyRemotingSwapChain@@IEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall FastRegion::CRegion::BeginIterator(int **a1, __int64 a2)
{
  int *v3; // rdx
  __int64 v4; // rax
  int *v5; // r9
  __int64 v6; // rcx
  char *v7; // rcx
  int *v8; // r10
  int *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  char *v13; // rcx
  __int64 v14; // rdx

  v3 = *a1;
  *(_QWORD *)a2 = *a1;
  if ( *v3 )
  {
    v4 = *v3;
    v5 = v3 + 3;
    v6 = v3[4] + 12LL;
    *(_QWORD *)(a2 + 16) = v3 + 3;
    v7 = (char *)v3 + v6;
    *(_DWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 24) = v7;
    v8 = &v3[2 * v4 + 1];
    v9 = v3 + 5;
    v10 = v3[6] - (_QWORD)v7;
    *(_QWORD *)(a2 + 8) = v8;
    v11 = ((__int64)v9 + v10) >> 3;
    *(_DWORD *)(a2 + 36) = v11;
    if ( (int)v11 <= 0 )
    {
      *(_DWORD *)(a2 + 32) = 1;
      while ( 1 )
      {
        v12 = v5[3];
        v5 += 2;
        v13 = (char *)v5 + v12;
        *(_QWORD *)(a2 + 16) = v5;
        *(_QWORD *)(a2 + 24) = v13;
        v14 = ((__int64)v5 + v5[3] - (_QWORD)v13 + 8) >> 3;
        *(_DWORD *)(a2 + 36) = v14;
        if ( (_DWORD)v14 )
        {
          break;
        }
        if ( v5 >= v8 )
        {
          return a2;
        }
      }
      *(_DWORD *)(a2 + 32) = 0;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return a2;
}
