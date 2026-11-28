/*
 * XREFs of ?SetOverpanAmount@CTileRearrangeEngine@@UEAAXH@Z @ 0x18011D2B0
 * Callers:
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileRearrangeEngine::SetOverpanAmount(CTileRearrangeEngine *this, int a2)
{
  *((_DWORD *)this + 85) = a2;
  if ( a2 )
    CTileRearrangeEngine::_TryHandleLastMove(this);
}
