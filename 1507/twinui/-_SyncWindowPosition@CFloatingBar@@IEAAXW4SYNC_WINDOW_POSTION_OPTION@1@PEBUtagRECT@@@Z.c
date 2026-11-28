/*
 * XREFs of ?_SyncWindowPosition@CFloatingBar@@IEAAXW4SYNC_WINDOW_POSTION_OPTION@1@PEBUtagRECT@@@Z @ 0x1804377C4
 * Callers:
 *     ?OnListenedPropertyChanged@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804324D0 (-OnListenedPropertyChanged@CFloatingBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValu.c)
 *     ?SetBottomAlignPosition@CFloatingBar@@UEAAJHH@Z @ 0x180433270 (-SetBottomAlignPosition@CFloatingBar@@UEAAJHH@Z.c)
 *     ?SyncToPickerWindowPosition@CFloatingBar@@UEAAJPEBUtagRECT@@@Z @ 0x180433D50 (-SyncToPickerWindowPosition@CFloatingBar@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F94 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CFloatingBar::_SyncWindowPosition(__int64 a1, __int64 a2, int *a3)
{
  _UNKNOWN **v3; // rax
  int v5; // r14d
  __int64 v7; // rcx
  HWND HWND; // rax
  HWND v9; // rdi
  HWND Window; // rax
  int v11; // r8d
  const struct tagSIZE *DesiredSize; // rsi
  DirectUI::Element *v13; // rcx
  DirectUI::Element *v15; // [rsp+40h] [rbp-30h]
  unsigned int v16; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h]
  tagRECT Points; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h] BYREF

  v3 = &retaddr;
  v17 = -2LL;
  v5 = a2;
  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
  {
    LODWORD(v3) = DUI_GetRootRelativeBounds(v7, a2, &Points);
    if ( (int)v3 >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(a1 + 200));
      v9 = HWND;
      if ( a3 )
      {
        OffsetRect(&Points, *a3, a3[1]);
      }
      else
      {
        Window = GetWindow(HWND, 4u);
        MapWindowPoints(Window, 0LL, (LPPOINT)&Points, 2u);
      }
      v11 = *(_DWORD *)(a1 + 192);
      if ( v11 )
        OffsetRect(&Points, 0, v11 - Points.bottom);
      if ( v5 == 1 )
        DwmTransitionOwnedWindow(v9, DWMTRANSITION_OWNEDWINDOW_REPOSITION);
      DesiredSize = DirectUI::Element::GetDesiredSize(*(DirectUI::Element **)(a1 + 80));
      if ( DesiredSize )
      {
        v13 = *(DirectUI::Element **)(a1 + 80);
        v15 = v13;
        v16 = 0;
        DirectUI::Element::StartDefer(v13, &v16);
        DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 80), Points.right - Points.left);
        Points.top = Points.bottom - DesiredSize->cy;
        if ( v16 )
        {
          DirectUI::Element::EndDefer(v15, v16);
          v16 = 0;
        }
      }
      SetWindowPos(v9, 0LL, Points.left, Points.top, Points.right - Points.left, Points.bottom - Points.top, 0x4410u);
      LODWORD(v3) = UpdateWindow(v9);
    }
  }
  return (int)v3;
}
