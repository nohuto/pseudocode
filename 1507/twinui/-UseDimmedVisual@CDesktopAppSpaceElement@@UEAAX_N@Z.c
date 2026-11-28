/*
 * XREFs of ?UseDimmedVisual@CDesktopAppSpaceElement@@UEAAX_N@Z @ 0x18035C030
 * Callers:
 *     <none>
 * Callees:
 *     ?UseDimmedVisual@CAppSpaceElement@@UEAAX_N@Z @ 0x180350330 (-UseDimmedVisual@CAppSpaceElement@@UEAAX_N@Z.c)
 *     ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC (-_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 */

void __fastcall CDesktopAppSpaceElement::UseDimmedVisual(CDesktopAppSpaceElement *this, char a2)
{
  CAppSpaceElement::UseDimmedVisual(this, a2);
  if ( a2 )
  {
    if ( *((_DWORD *)this + 130) )
      CAppSpaceElement::_ApplyDimmedOverlay(this);
  }
}
