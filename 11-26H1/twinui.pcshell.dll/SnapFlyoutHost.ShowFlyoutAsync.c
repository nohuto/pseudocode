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
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v11; // [rsp+50h] [rbp+8h]

  v11 = operator new(96LL);
  v11[9] = a1;
  v11[10] = a3;
  *((_DWORD *)v11 + 22) = a4;
  *v11 = SnapFlyoutHost::ShowFlyoutAsync__ResumeCoro_1;
  *((_DWORD *)v11 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v11 + 64) = 0;
  SnapFlyoutHost::ShowFlyoutAsync__ResumeCoro_1((__int64)v11, v8, v9);
  return a2;
}
