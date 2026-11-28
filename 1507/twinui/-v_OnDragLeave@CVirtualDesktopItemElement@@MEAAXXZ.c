/*
 * XREFs of ?v_OnDragLeave@CVirtualDesktopItemElement@@MEAAXXZ @ 0x18039DC60
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D540 (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x18039D854 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::v_OnDragLeave(CVirtualDesktopItemElement *this)
{
  if ( *((_DWORD *)this + 226) )
  {
    *((_DWORD *)this + 226) = 0;
    CVirtualDesktopItemElement::_RenderOverlayVisual(this);
    CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  }
}
