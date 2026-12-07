/*
 * XREFs of ?TakeForeground@BadgeWindow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall BadgeWindow::TakeForeground(HWND *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this[3]) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x125,
             (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
             v1);
  }
}
