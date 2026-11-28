/*
 * XREFs of ?_TryHandleLastMove@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60BC
 * Callers:
 *     ?SetOverpanAmount@CGroupRearrangeEngine@@UEAAXH@Z @ 0x18011FDE0 (-SetOverpanAmount@CGroupRearrangeEngine@@UEAAXH@Z.c)
 *     ?OnScrollPositionUpdated@CGroupRearrangeEngine@@UEAAX_N@Z @ 0x1802F4D70 (-OnScrollPositionUpdated@CGroupRearrangeEngine@@UEAAX_N@Z.c)
 * Callees:
 *     ?_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z @ 0x1802F5B5C (-_HandleMove@CGroupRearrangeEngine@@AEAAJUtagPOINT@@@Z.c)
 */

void __fastcall CGroupRearrangeEngine::_TryHandleLastMove(struct tagPOINT *this)
{
  if ( this[7] )
  {
    if ( this[28].x == 4 )
      CGroupRearrangeEngine::_HandleMove((CGroupRearrangeEngine *)this, this[24]);
  }
}
