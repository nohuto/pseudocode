/*
 * XREFs of ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x1803C95E4
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C8C00 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??1ValueRef@@QEAA@XZ @ 0x1800C7A18 (--1ValueRef@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801695BC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CManageLibraryDialog::UpdateMainElementWidth(CManageLibraryDialog *this)
{
  float v2; // xmm0_4
  unsigned int v3; // edi
  HMONITOR v4; // rax
  const struct tagSIZE *MinSize; // rbx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-40h] BYREF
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
        v3 = mi.rcWork.right - mi.rcWork.left;
    }
    v7 = 0LL;
    MinSize = DirectUI::Element::GetMinSize(*((DirectUI::Element **)this + 82), &v7);
    DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 82), v3);
    DirectUI::Element::SetMinSize(*((DirectUI::Element **)this + 82), v3, MinSize->cy);
    ValueRef::~ValueRef(&v7);
  }
}
