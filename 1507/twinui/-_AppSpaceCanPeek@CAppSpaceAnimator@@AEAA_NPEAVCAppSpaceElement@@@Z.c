/*
 * XREFs of ?_AppSpaceCanPeek@CAppSpaceAnimator@@AEAA_NPEAVCAppSpaceElement@@@Z @ 0x180353CDC
 * Callers:
 *     ?CurrentTileCanPeek@CAppSpaceAnimator@@QEAA_NXZ @ 0x18035369C (-CurrentTileCanPeek@CAppSpaceAnimator@@QEAA_NXZ.c)
 *     ?TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z @ 0x180353830 (-TriggerAutoPeekAnimation@CAppSpaceAnimator@@QEAAJW4TILE_POSITION@@@Z.c)
 *     ?_GetInitialPeekStartPosition@CAppSpaceAnimator@@AEAA?AW4TILE_POSITION@@PEAVCAppSpaceElement@@@Z @ 0x1803548A8 (-_GetInitialPeekStartPosition@CAppSpaceAnimator@@AEAA-AW4TILE_POSITION@@PEAVCAppSpaceElement@@@Z.c)
 *     ?_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x1803549BC (-_TriggerTileToTileAnimations@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@UTILE_METRICS@@AEBUT.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CAppSpaceAnimator::_AppSpaceCanPeek(CAppSpaceAnimator *this, struct CAppSpaceElement *a2)
{
  DirectUI::Element *v3; // rax
  int Height; // ebx

  if ( !a2 )
    return 0;
  v3 = (DirectUI::Element *)(***(__int64 (__fastcall ****)(_QWORD))this)(*(_QWORD *)this);
  Height = DirectUI::Element::GetHeight(v3);
  return DirectUI::Element::GetHeight(a2) > Height;
}
