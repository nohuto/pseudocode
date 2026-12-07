/*
 * XREFs of ?OnPointerCancel@AppResizeView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelResize@AppResizeView@@AEAAXXZ
 */

__int64 __fastcall AppResizeView::OnPointerCancel(AppResizeView *this, volatile int *a2)
{
  AppResizeView *v2; // rcx

  v2 = (AppResizeView *)((char *)this - 32);
  if ( !*((_BYTE *)v2 + 96) )
  {
    AppResizeView::CancelResize(v2, a2);
  }
  return 0LL;
}
