/*
 * XREFs of ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??1ValueRef@@QEAA@XZ
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CManageLibraryDialog::UpdateMainElementWidth(CManageLibraryDialog *this)
{
  float v2; // xmm0_4
  unsigned int v3; // edi
  HMONITOR v4; // rax
  __int64 MinSize; // rbx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-38h] BYREF

  v2 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(this) / 100.0;
  if ( v2 > 1.0 )
  {
    v6 = (int)(float)((float)(v2 - 1.0) * 100.0) + 516;
    SHLogicalToPhysicalDPI(*((HWND *)this + 81), &v6, 0LL);
    v3 = v6;
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    v4 = MonitorFromWindow(*((HWND *)this + 25), 2u);
    if ( GetMonitorInfoW(v4, &mi) )
    {
      if ( v3 > mi.rcWork.right - mi.rcWork.left )
      {
        v3 = mi.rcWork.right - mi.rcWork.left;
      }
    }
    v7 = 0LL;
    MinSize = DirectUI::Element::GetMinSize(*((_QWORD *)this + 82), (__int64)&v7);
    DirectUI::Element::SetWidth(*((_QWORD *)this + 82), v3);
    DirectUI::Element::SetMinSize(*((_QWORD *)this + 82), v3, *(unsigned int *)(MinSize + 4));
    ValueRef::~ValueRef((ValueRef *)&v7);
  }
}
