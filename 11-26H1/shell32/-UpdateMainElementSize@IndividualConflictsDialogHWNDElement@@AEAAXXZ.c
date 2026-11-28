/*
 * XREFs of ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804BCC54
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1802A0694 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1804B9760 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1800AF118 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1800C7A18 (--1ValueRef@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IndividualConflictsDialogHWNDElement::UpdateMainElementSize(IndividualConflictsDialogHWNDElement *this)
{
  HWND v2; // rcx
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm6_4
  float v5; // xmm6_4
  LONG cx; // r14d
  LONG cy; // r15d
  HMONITOR v8; // rax
  LONG top; // ebx
  LONG bottom; // edi
  LONG v11; // edi
  int v12; // eax
  int v13; // [rsp+20h] [rbp-49h] BYREF
  struct tagSIZE v14; // [rsp+28h] [rbp-41h] BYREF
  DirectUI::Value *v15; // [rsp+30h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-31h] BYREF

  if ( *((_QWORD *)this + 36) )
  {
    v2 = (HWND)*((_QWORD *)this + 37);
    if ( v2 )
    {
      v15 = 0LL;
      v14.cx = 526;
      v14.cy = 493;
      SHLogicalToPhysicalDPI(v2, &v14);
      v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
      if ( v4 <= 1.0 )
      {
        cy = v14.cy;
        cx = v14.cx;
      }
      else
      {
        v5 = v4 - 1.0;
        v13 = (int)(float)(v5 * 130.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v13, 0LL);
        cx = v13 + v14.cx;
        v13 = (int)(float)(v5 * 100.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v13, 0LL);
        cy = v13 + v14.cy;
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        v8 = MonitorFromWindow(*((HWND *)this + 25), 2u);
        if ( GetMonitorInfoW(v8, &mi) )
        {
          top = mi.rcWork.top;
          bottom = mi.rcWork.bottom;
          if ( cx > mi.rcWork.right - mi.rcWork.left )
            cx = mi.rcWork.right - mi.rcWork.left;
          v13 = 32;
          SHLogicalToPhysicalDPI(*((HWND *)this + 25), &v13, 0LL);
          v11 = bottom - v13 - top;
          if ( cy > v11 )
            cy = v11;
        }
      }
      DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 36));
      if ( v12 != cx || DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 36)) != cy )
      {
        DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 36), cx);
        DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 36), cy);
        DirectUI::Element::SetMinSize(*((DirectUI::Element **)this + 36), cx, cy);
      }
      ValueRef::~ValueRef(&v15);
    }
  }
}
