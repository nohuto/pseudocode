/*
 * XREFs of ?_DeployDoubleClickShield@CHostElement@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z @ 0x18029BE8C
 * Callers:
 *     ?OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029B870 (-OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18011234C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall CHostElement::_DeployDoubleClickShield(
        CHostElement *this,
        struct DirectUI::Element *a2,
        const struct tagPOINT *a3)
{
  HWND HWND; // rax
  int SystemMetrics; // ebx
  __int64 v6; // rcx
  int ScaleFactorForPart; // eax
  int *v8; // rax
  bool v9; // cc
  int v10; // r10d
  int v11; // r11d
  HWND WindowInBand; // rax
  HWND v13; // rbx
  UINT DoubleClickTime; // eax
  tagPOINT Point; // [rsp+70h] [rbp-18h] BYREF
  int v16; // [rsp+78h] [rbp-10h] BYREF
  unsigned __int64 v17; // [rsp+A8h] [rbp+20h] BYREF

  DUI_MapElementPoint(a2, this, 1LL, a3, &Point);
  HWND = DirectUI::HWNDElement::GetHWND(this);
  if ( ClientToScreen(HWND, &Point) )
  {
    SystemMetrics = GetSystemMetrics(37);
    v17 = __PAIR64__(SystemMetrics, GetSystemMetrics(36));
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v6, 0);
    v8 = Geometry::CSize::MulDiv(&v16, (int *)&v17, ScaleFactorForPart, 100);
    v9 = (int)*(_QWORD *)v8 <= 1;
    v17 = *(_QWORD *)v8;
    v10 = HIDWORD(v17);
    v11 = v17;
    if ( v9 )
      v11 = 1;
    if ( SHIDWORD(v17) <= 1 )
      v10 = 1;
    WindowInBand = (HWND)CreateWindowInBand(
                           2097160LL,
                           L"CHostElementDoubleClickShield",
                           L"DoubleClickShield",
                           2415919104LL,
                           Point.x - v11 / 2,
                           Point.y - v10 / 2);
    v13 = WindowInBand;
    if ( WindowInBand )
    {
      SetPropW(WindowInBand, L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      DoubleClickTime = GetDoubleClickTime();
      if ( !SetTimer(v13, 1uLL, DoubleClickTime, 0LL) )
        DestroyWindow(v13);
    }
  }
}
