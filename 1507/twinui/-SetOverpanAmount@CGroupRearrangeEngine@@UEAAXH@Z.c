/*
 * XREFs of ?SetOverpanAmount@CGroupRearrangeEngine@@UEAAXH@Z @ 0x18011FDE0
 * Callers:
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGroupRearrangeEngine::SetOverpanAmount(CGroupRearrangeEngine *this, int a2)
{
  *((_DWORD *)this + 58) = a2;
  if ( a2 )
    CGroupRearrangeEngine::_TryHandleLastMove(this);
}
