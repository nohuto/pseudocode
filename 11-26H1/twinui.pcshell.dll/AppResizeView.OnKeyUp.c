/*
 * XREFs of ?OnKeyUp@AppResizeView@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelResize@AppResizeView@@AEAAXXZ
 */

__int64 __fastcall AppResizeView::OnKeyUp(AppResizeView *this, volatile int *a2)
{
  AppResizeView *v3; // rcx

  v3 = (AppResizeView *)((char *)this - 32);
  if ( !*((_BYTE *)v3 + 96) && !*((_BYTE *)this + 460) )
  {
    AppResizeView::CancelResize(v3, a2);
  }
  return 0LL;
}
