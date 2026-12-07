/*
 * XREFs of ?FullScreenVisibilityChanged@CFullScreenManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireFullScreenModeChangedEvent@CFullScreenManager@@AEAAXH@Z
 */

__int64 __fastcall CFullScreenManager::FullScreenVisibilityChanged(CFullScreenManager *this, int a2)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = (RTL_SRWLOCK *)((char *)this - 112);
  if ( HIDWORD(v2[24].Ptr) )
  {
    CFullScreenManager::_FireFullScreenModeChangedEvent(v2, a2);
  }
  return 0LL;
}
