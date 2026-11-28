/*
 * XREFs of ?_ShowItem@DUIFlipView@@AEAAJI_N@Z @ 0x1804EA76C
 * Callers:
 *     ?CommitItems@DUIFlipView@@QEAAJI@Z @ 0x1804E9108 (-CommitItems@DUIFlipView@@QEAAJI@Z.c)
 *     ?_OnButtonClickEvent@DUIFlipView@@AEAA_NG@Z @ 0x1804E9FF8 (-_OnButtonClickEvent@DUIFlipView@@AEAA_NG@Z.c)
 *     ?_OnKeyboardInput@DUIFlipView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804EA0CC (-_OnKeyboardInput@DUIFlipView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

int __fastcall DUIFlipView::_ShowItem(DUIFlipView *this, unsigned int a2, bool a3)
{
  int v6; // edx
  LONG v7; // eax
  DirectUI::TouchScrollViewer *v8; // rcx
  struct tagRECT v9; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_BYTE *)this + 208) )
    return -2147418113;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 29) )
    return -2147024809;
  v6 = *((_DWORD *)this + 48);
  v9.top = 0;
  v9.left = a2 * v6;
  v9.right = v6 + a2 * v6;
  v7 = *((_DWORD *)this + 49);
  v8 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 32);
  v9.bottom = v7;
  return DirectUI::TouchScrollViewer::ZoomToRect(v8, &v9, a3);
}
