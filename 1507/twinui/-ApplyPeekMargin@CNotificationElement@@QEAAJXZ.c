/*
 * XREFs of ?ApplyPeekMargin@CNotificationElement@@QEAAJXZ @ 0x180360638
 * Callers:
 *     ?OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z @ 0x18034F160 (-OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z.c)
 *     ?OnStopAnimating@CAppSpaceElement@@QEAAJXZ @ 0x18034F23C (-OnStopAnimating@CAppSpaceElement@@QEAAJXZ.c)
 *     ?_ApplyLogoOnlySideMarginsFormat@CNotificationElement@@AEAAJW4TILE_BRANDING@@_N1@Z @ 0x180361DF8 (-_ApplyLogoOnlySideMarginsFormat@CNotificationElement@@AEAAJW4TILE_BRANDING@@_N1@Z.c)
 * Callees:
 *     ?GetPeekMargin@CNotificationElement@@QEAAHXZ @ 0x180360F20 (-GetPeekMargin@CNotificationElement@@QEAAHXZ.c)
 */

int __fastcall CNotificationElement::ApplyPeekMargin(CNotificationElement *this)
{
  int result; // eax
  int PeekMargin; // eax

  result = 0;
  if ( *((_BYTE *)this + 200) )
  {
    PeekMargin = CNotificationElement::GetPeekMargin(this);
    return DirectUI::Element::SetHeight(this, PeekMargin);
  }
  return result;
}
