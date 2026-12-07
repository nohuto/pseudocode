/*
 * XREFs of ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callees:
 *     ??1ValueRef@@QEAA@XZ
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall IndividualConflictsDialogHWNDElement::UpdateMainElementSize(IndividualConflictsDialogHWNDElement *this)
{
  HWND v2; // rcx
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm6_4
  float v5; // xmm6_4
  unsigned int cx; // r14d
  unsigned int cy; // r15d
  HMONITOR v8; // rax
  LONG top; // ebx
  LONG bottom; // edi
  signed int v11; // edi
  int v12; // [rsp+20h] [rbp-49h] BYREF
  struct tagSIZE v13; // [rsp+28h] [rbp-41h] BYREF
  __int64 v14; // [rsp+30h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-31h] BYREF

  if ( *((_QWORD *)this + 36) )
  {
    v2 = (HWND)*((_QWORD *)this + 37);
    if ( v2 )
    {
      v14 = 0LL;
      v13.cx = 526;
      v13.cy = 493;
      SHLogicalToPhysicalDPI(v2, &v13);
      v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
      if ( v4 <= 1.0 )
      {
        cy = v13.cy;
        cx = v13.cx;
      }
      else
      {
        v5 = v4 - 1.0;
        v12 = (int)(float)(v5 * 130.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v12, 0LL);
        cx = v12 + v13.cx;
        v12 = (int)(float)(v5 * 100.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v12, 0LL);
        cy = v12 + v13.cy;
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        v8 = MonitorFromWindow(*((HWND *)this + 25), 2u);
        if ( GetMonitorInfoW(v8, &mi) )
        {
          top = mi.rcWork.top;
          bottom = mi.rcWork.bottom;
          if ( (int)cx > mi.rcWork.right - mi.rcWork.left )
          {
            cx = mi.rcWork.right - mi.rcWork.left;
          }
          v12 = 32;
          SHLogicalToPhysicalDPI(*((HWND *)this + 25), &v12, 0LL);
          v11 = bottom - v12 - top;
          if ( (int)cy > v11 )
          {
            cy = v11;
          }
        }
      }
      if ( (unsigned int)DirectUI::Element::GetWidth(*((_QWORD *)this + 36)) != cx
        || (unsigned int)DirectUI::Element::GetHeight(*((_QWORD *)this + 36)) != cy )
      {
        DirectUI::Element::SetWidth(*((_QWORD *)this + 36), cx);
        DirectUI::Element::SetHeight(*((_QWORD *)this + 36), cy);
        DirectUI::Element::SetMinSize(*((_QWORD *)this + 36), cx, cy);
      }
      ValueRef::~ValueRef((ValueRef *)&v14);
    }
  }
}
