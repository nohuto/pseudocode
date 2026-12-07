/*
 * XREFs of ?ConvertThunkOverlayToPackedAttributes3@DXGCONTEXT@@AEAAXPEAU_VIDSCH_LAYER_ATTRIBUTE@@AEBU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@@Z
 * Callers:
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGCONTEXT::ConvertThunkOverlayToPackedAttributes3(
        DXGCONTEXT *this,
        struct _VIDSCH_LAYER_ATTRIBUTE *a2,
        const struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *a3)
{
  UINT v5; // edx
  int v6; // edx
  unsigned int v7; // ecx
  D3DDDI_COLOR_SPACE_TYPE ColorSpace; // eax
  int v9; // eax

  *(_WORD *)a2 = a3->SrcRect.left;
  *((_WORD *)a2 + 1) = a3->SrcRect.right;
  *((_WORD *)a2 + 2) = a3->SrcRect.top;
  *((_WORD *)a2 + 3) = a3->SrcRect.bottom;
  *((_WORD *)a2 + 4) = a3->DstRect.left;
  *((_WORD *)a2 + 5) = a3->DstRect.right;
  *((_WORD *)a2 + 6) = a3->DstRect.top;
  *((_WORD *)a2 + 7) = a3->DstRect.bottom;
  *((_WORD *)a2 + 8) = a3->ClipRect.left;
  *((_WORD *)a2 + 9) = a3->ClipRect.right;
  *((_WORD *)a2 + 10) = a3->ClipRect.top;
  *((_WORD *)a2 + 11) = a3->ClipRect.bottom;
  v5 = *((_DWORD *)a2 + 7) ^ (a3->Flags ^ *((_DWORD *)a2 + 7)) & 1;
  *((_DWORD *)a2 + 7) = v5;
  *((_DWORD *)a2 + 7) = v5 & 0xFFFFFFFD | ((a3->Flags & 2) != 0 ? 2 : 0);
  if ( !a3->Rotation )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2309;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"1 <= static_cast< UINT >(PlaneAttributes.Rotation)",
      2309LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a3->Rotation > (unsigned int)D3DDDI_ROTATION_270 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2310;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"4 >= static_cast< UINT >(PlaneAttributes.Rotation)",
      2310LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = *((_DWORD *)a2 + 7) ^ ((unsigned __int8)*((_DWORD *)a2 + 7) ^ (unsigned __int8)(8 * a3->Rotation - 8)) & 0x18;
  *((_DWORD *)a2 + 7) = v6;
  v7 = (v6 ^ ((unsigned __int8)(4 * a3->Blend) ^ (unsigned __int8)v6) & 4) & 0xFFFFFF9F;
  *((_DWORD *)a2 + 7) = v7;
  ColorSpace = a3->ColorSpace;
  if ( ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_STUDIO_G22_LEFT_P709
    || ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_STUDIO_G22_LEFT_P601 )
  {
    v7 |= 0x80u;
    *((_DWORD *)a2 + 7) = v7;
  }
  if ( a3->ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_STUDIO_G22_LEFT_P709
    || a3->ColorSpace == D3DDDI_COLOR_SPACE_YCBCR_FULL_G22_LEFT_P709 )
  {
    v7 |= 0x100u;
  }
  *((_DWORD *)a2 + 7) = v7 & 0xFFFFFDFF;
  v9 = 0;
  if ( a3->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
  {
    v9 = 0x400000;
  }
  *((_DWORD *)a2 + 7) = v7 & 0xFFBFFDFF | v9;
  *((_DWORD *)a2 + 6) = a3->ColorSpace;
  *((_DWORD *)a2 + 8) = a3->SDRWhiteLevel;
}
