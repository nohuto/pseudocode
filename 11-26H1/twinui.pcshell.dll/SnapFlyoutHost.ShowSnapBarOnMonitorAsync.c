/*
 * XREFs of ?ShowSnapBarOnMonitorAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@UtagPOINT@@@Z
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SnapFlyoutHost::ShowSnapBarOnMonitorAsync(__int64 a1, _BYTE *a2, __int64 a3)
{
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(128LL);
  v7[13] = a1;
  v7[14] = a3;
  *v7 = SnapFlyoutHost::ShowSnapBarOnMonitorAsync__ResumeCoro_1;
  *((_DWORD *)v7 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v7 + 96) = 0;
  SnapFlyoutHost::ShowSnapBarOnMonitorAsync__ResumeCoro_1((__int64)v7);
  return a2;
}
