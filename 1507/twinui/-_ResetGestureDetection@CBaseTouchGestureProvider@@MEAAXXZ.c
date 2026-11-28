/*
 * XREFs of ?_ResetGestureDetection@CBaseTouchGestureProvider@@MEAAXXZ @ 0x180583BB0
 * Callers:
 *     ?_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ @ 0x18057DD60 (-_ResetGestureDetection@CPressAndHoldGestureProvider@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseTouchGestureProvider::_ResetGestureDetection(CBaseTouchGestureProvider *this)
{
  struct CBaseTouchGestureProvider *v1; // rax

  v1 = CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch;
  if ( CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch == this )
    v1 = 0LL;
  CBaseTouchGestureProvider::s_pGestureProviderActivelyProcessingTouch = v1;
  CBaseTouchGestureProvider::_ReleaseRegion(this);
}
