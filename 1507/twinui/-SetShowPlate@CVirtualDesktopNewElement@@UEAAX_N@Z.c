/*
 * XREFs of ?SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x18039E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x18039EA70 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopNewElement::SetShowPlate(CVirtualDesktopNewElement *this, char a2)
{
  if ( *((_BYTE *)this + 568) != a2 )
  {
    *((_BYTE *)this + 568) = a2;
    CVirtualDesktopNewElement::_RenderBackgroundVisual((CVirtualDesktopNewElement *)((char *)this - 200));
  }
}
