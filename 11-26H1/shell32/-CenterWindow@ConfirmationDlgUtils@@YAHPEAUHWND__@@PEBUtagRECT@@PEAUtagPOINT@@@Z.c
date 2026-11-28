/*
 * XREFs of ?CenterWindow@ConfirmationDlgUtils@@YAHPEAUHWND__@@PEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x18016965C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z @ 0x1804C181C (-OnInitDialog@MessageBoxConfirmation@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall ConfirmationDlgUtils::CenterWindow(
        HWND hWnd,
        _DWORD *a2,
        const struct tagRECT *a3,
        struct tagPOINT *a4)
{
  unsigned int v4; // esi
  HMONITOR v8; // rax
  HWND Parent; // rax
  int v10; // eax
  int v11; // eax
  tagPOINT Point; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-38h] BYREF

  v4 = 0;
  Point = 0LL;
  *(_QWORD *)&a3->left = 0LL;
  if ( (unsigned int)GetSystemMetrics(80) > 1 && GetCursorPos(&Point) )
  {
    v8 = MonitorFromPoint(Point, 2u);
  }
  else
  {
    Parent = GetParent(hWnd);
    v8 = MonitorFromWindow(Parent, 2u);
  }
  if ( v8 )
  {
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( GetMonitorInfoW(v8, &mi) )
    {
      v4 = 1;
      v10 = (mi.rcWork.right + *a2 - a2[2] - mi.rcWork.left) / 2;
      if ( v10 <= 0 )
        v10 = 0;
      a3->left = mi.rcWork.left + v10;
      v11 = (mi.rcWork.bottom + a2[1] - a2[3] - mi.rcWork.top) / 2;
      if ( v11 <= 0 )
        v11 = 0;
      a3->top = mi.rcWork.top + v11;
    }
  }
  return v4;
}
