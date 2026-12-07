/*
 * XREFs of ?StartTaskbarBounceAnimation@CAppThumbnailWindow@@QEAAXXZ
 * Callers:
 *     ?NotifyRaiseDesktopCompleted@MultitaskingViewGestureHandler@@UEAAXXZ
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     __security_check_cookie
 */

void __fastcall CAppThumbnailWindow::StartTaskbarBounceAnimation(
        CAppThumbnailWindow *this,
        struct IApplicationView *a2)
{
  __int64 (__fastcall ****v2)(ApplicationViewHelpers *, GUID *, __int64 *); // rdi
  __int64 (__fastcall ****i)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  __int64 WindowForView; // rax
  const char *v5; // r9
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))*((_QWORD *)this + 69);
  for ( i = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))*((_QWORD *)this + 68); i != v2; ++i )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(*i, a2);
    if ( WindowForView )
    {
      v6 = 0LL;
      if ( !(unsigned int)GetWindowMinimizeRect(WindowForView, (__int64)&v6) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x6AE,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\appthumbnailwindow.cpp",
          v5);
      }
    }
  }
}
