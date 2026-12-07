/*
 * XREFs of ?GetOuterBorderInfo@SwitchItemThumbnailElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ
 * Callers:
 *     ?CreateDragVisual@SwitchItemThumbnailElement@@UEAAJPEAUISwitchThumbnailFactory@@PEAUIDCompThumbnail@@AEBUCRect@Geometry@@PEAPEAUIUnknown@@@Z
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ
 * Callees:
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?IsHighContrast@@YAHXZ
 */

__int64 __fastcall SwitchItemThumbnailElement::GetOuterBorderInfo(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v5; // eax

  v2 = *(_DWORD *)(a1 + 412);
  *(_QWORD *)(a2 + 4) = 0LL;
  *(_DWORD *)a2 = v2;
  *(float *)(a2 + 8) = HighContrastAwareOpacity<float>::operator float((float *)(a1 + 424));
  LOBYTE(v5) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(a1);
  if ( v5 )
  {
    *(_DWORD *)(a2 + 4) = CImmersiveColor::GetColor(0xB4u);
  }
  else if ( (unsigned int)IsHighContrast() )
  {
    *(_DWORD *)(a2 + 8) = 0;
  }
  return a2;
}
