/*
 * XREFs of ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 * Callers:
 *     ??$AppendAllRectangles@V?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@CRegion@@QEBAXPEAV?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@@Z
 *     ?ConvertDesktopAndAppPlanes@CConversionSwapChain@@IEAAJAEBUDWM_PRESENT_MULTIPLANE_OVERLAY@@0@Z
 *     ?ConvertSingleDesktopPlane@CConversionSwapChain@@IEAAJXZ
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CConversionSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@CLegacyStereoSwapChain@@UEAAJXZ
 *     ?CopyRegion@CDecodeBitmap@@QEAAJAEBVCRegion@@PEAUID3D11Texture2D@@I@Z
 *     ?CreateHRGN@CRegion@@QEBAJPEAPEAUHRGN__@@@Z
 *     ?GetArea@CRegion@@QEBA_KXZ
 *     ?GetComputeScribbleInvalidRects@CScribbleSwapChain@@UEAAJAEBVCMILMatrix@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCMergedRect@@@Z
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?Update@CCachedTexture@@IEAAJXZ
 *     ?UpdateSectionBits@CLegacyRemotingSwapChain@@IEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall FastRegion::Internal::CRgnData::StepIterator(
        FastRegion::Internal::CRgnData *this,
        struct FastRegion::CRegion::Iterator *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rcx
  __int64 v4; // r8

  if ( ++*((_DWORD *)a2 + 8) >= *((_DWORD *)a2 + 9) )
  {
    while ( 1 )
    {
      v2 = *((_QWORD *)a2 + 2) + 8LL;
      *((_QWORD *)a2 + 2) = v2;
      v3 = v2 + *(int *)(v2 + 4);
      *((_QWORD *)a2 + 3) = v3;
      v4 = (__int64)(v2 + 8 + *(int *)(v2 + 12) - v3) >> 3;
      *((_DWORD *)a2 + 9) = v4;
      if ( (_DWORD)v4 )
      {
        break;
      }
      if ( v2 >= *((_QWORD *)a2 + 1) )
      {
        return;
      }
    }
    *((_DWORD *)a2 + 8) = 0;
  }
}
