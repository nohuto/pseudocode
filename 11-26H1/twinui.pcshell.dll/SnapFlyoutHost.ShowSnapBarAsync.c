/*
 * XREFs of ?ShowSnapBarAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@W4InputDeviceKind@Shell@UI@WindowsUdk@3@PEAUHWND__@@@Z
 * Callers:
 *     ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::ShowSnapBarAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall SnapFlyoutHost::ShowSnapBarAsync(__int64 a1, _BYTE *a2, int a3, __int64 a4)
{
  _QWORD *v9; // [rsp+50h] [rbp+8h]

  v9 = operator new(80LL);
  v9[7] = a1;
  *((_DWORD *)v9 + 16) = a3;
  v9[9] = a4;
  *v9 = SnapFlyoutHost::ShowSnapBarAsync__ResumeCoro_1;
  *((_DWORD *)v9 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v9 + 48) = 0;
  SnapFlyoutHost::ShowSnapBarAsync__ResumeCoro_1((__int64)v9);
  return a2;
}
