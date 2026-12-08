/*
 * XREFs of ?ShowFlyoutAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@PEAUHWND__@@W4ShowFlags@1@@Z
 * Callers:
 *     ?OnHitTestPartNotifyEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 *     ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::ShowFlyoutAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SnapFlyoutHost::ShowFlyoutAsync(__int64 a1, _BYTE *a2, __int64 a3, int a4)
{
  _QWORD *v9; // [rsp+50h] [rbp+8h]

  v9 = operator new(96LL);
  v9[9] = a1;
  v9[10] = a3;
  *((_DWORD *)v9 + 22) = a4;
  *v9 = SnapFlyoutHost::ShowFlyoutAsync__ResumeCoro_1;
  *((_DWORD *)v9 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v9 + 64) = 0;
  SnapFlyoutHost::ShowFlyoutAsync__ResumeCoro_1((__int64)v9);
  return a2;
}
