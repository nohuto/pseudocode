/*
 * XREFs of ?OnStartAnimating@CAppSpaceElement@@QEAAJW4TILE_DYNAMIC_MODE@@W4TILE_POSITION@@_N@Z @ 0x18034F160
 * Callers:
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC (-_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?ApplyPeekMargin@CNotificationElement@@QEAAJXZ @ 0x180360638 (-ApplyPeekMargin@CNotificationElement@@QEAAJXZ.c)
 */

__int64 __fastcall CAppSpaceElement::OnStartAnimating(__int64 a1, int a2, int a3, char a4)
{
  unsigned int v4; // ebx
  __int64 v10; // rcx

  v4 = 0;
  if ( *(_BYTE *)(a1 + 390) )
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 464), 1);
  if ( *(_QWORD *)(a1 + 464) )
  {
    if ( ((a2 - 1) & 0xFFFFFFFD) == 0 || a2 == 2 && a3 == 2 || a4 )
    {
      *(_BYTE *)(a1 + 393) = 1;
      if ( *(_BYTE *)(a1 + 225) )
        CAppSpaceElement::_ApplyDimmedOverlay((CAppSpaceElement *)a1);
    }
    if ( a2 != 1 && ((unsigned int)(a2 - 2) > 1 || a3 != 2) && !a4 )
      return (unsigned int)CNotificationElement::ApplyPeekMargin(*(CNotificationElement **)(a1 + 464));
    v10 = *(_QWORD *)(a1 + 464);
    if ( *(_BYTE *)(v10 + 200) )
      return (unsigned int)DirectUI::Element::SetHeight((DirectUI::Element *)v10, *(_DWORD *)(v10 + 204));
  }
  return v4;
}
