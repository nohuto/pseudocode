/*
 * XREFs of ?SetActive@ForegroundStagingWindow@@UEAAJXZ @ 0x18037FEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ForegroundStagingWindow::SetActive(HWND *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SetForegroundWindow(this[3]) )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2F,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp",
    (const char *)0x80070005LL);
  return 2147942405LL;
}
