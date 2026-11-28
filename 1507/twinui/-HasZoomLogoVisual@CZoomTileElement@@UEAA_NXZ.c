/*
 * XREFs of ?HasZoomLogoVisual@CZoomTileElement@@UEAA_NXZ @ 0x1803628C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CZoomTileElement::HasZoomLogoVisual(CZoomTileElement *this)
{
  __int64 v1; // rdx
  char result; // al

  v1 = *((_QWORD *)this + 5);
  result = 0;
  if ( v1 && *(_DWORD *)(v1 + 216) && (*(_BYTE *)(v1 + 208) || *(_BYTE *)(v1 + 210)) )
    return 1;
  return result;
}
