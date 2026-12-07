/*
 * XREFs of ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z
 * Callers:
 *     ?SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z
 * Callees:
 *     ?ResultFromLastError@@YAJXZ
 *     __security_check_cookie
 */

signed int __fastcall ImmersiveOwnedWindowHelper::RepositionOwnedWindows(
        ImmersiveOwnedWindowHelper *this,
        __int128 *a2,
        const struct tagRECT *const a3)
{
  LPARAM lParam; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]

  lParam = (LPARAM)GetAncestor((HWND)this, 2u);
  v6 = *a2;
  if ( !lParam || EnumWindows(ImmersiveOwnedWindowHelper::EnumImmersiveComponentOwnedWindows, (LPARAM)&lParam) )
  {
    return -2147023496;
  }
  else
  {
    return ResultFromLastError();
  }
}
