/*
 * XREFs of ?OnScrollPositionUpdated@CGroupRearrangeEngine@@UEAAX_N@Z @ 0x1802F4D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryHandleLastMove@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60BC (-_TryHandleLastMove@CGroupRearrangeEngine@@AEAAXXZ.c)
 */

void __fastcall CGroupRearrangeEngine::OnScrollPositionUpdated(CGroupRearrangeEngine *this, char a2)
{
  if ( !a2 )
    CGroupRearrangeEngine::_TryHandleLastMove(this);
}
