/*
 * XREFs of ?ConstraintFromWindow@Immersive@UI@Windows@@YA?AVCConstraint@123@PEAUHWND__@@@Z @ 0x18039D560
 * Callers:
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1801E1BBC (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

tagRECT *__fastcall Windows::UI::Immersive::ConstraintFromWindow(tagRECT *a1, HWND a2)
{
  HWND Ancestor; // rax
  HWND v5; // rax
  HMONITOR v6; // rax
  tagRECT *result; // rax
  tagRECT v8; // [rsp+20h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-9h] BYREF
  tagRECT rcSrc2; // [rsp+40h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp+17h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp+27h] BYREF

  *(_QWORD *)&a1->right = 0LL;
  *(_QWORD *)&a1->left = 0LL;
  Rect = 0LL;
  Ancestor = GetAncestor(a2, 2u);
  GetWindowRect(Ancestor, &Rect);
  rcSrc2 = 0LL;
  v5 = GetAncestor(a2, 3u);
  GetWindowRect(v5, &rcSrc2);
  rcDst = 0LL;
  UnionRect(&rcDst, &Rect, &rcSrc2);
  v6 = MonitorFromRect(&rcDst, 1u);
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  GetMonitorInfoW(v6, &mi);
  v8 = 0LL;
  IntersectRect(&v8, &rcDst, &mi.rcMonitor);
  result = a1;
  *a1 = v8;
  return result;
}
