/*
 * XREFs of ?OnKeyUp@AppResizeView@@UEAAJK@Z @ 0x1804CC620
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelResize@AppResizeView@@AEAAXXZ @ 0x1804CBC78 (-CancelResize@AppResizeView@@AEAAXXZ.c)
 */

__int64 __fastcall AppResizeView::OnKeyUp(IUnknown **this)
{
  if ( !this[7] )
    AppResizeView::CancelResize(this - 3);
  return 0LL;
}
