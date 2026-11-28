/*
 * XREFs of ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x180211F80
 * Callers:
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18023F70C (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1802120F0 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 */

void __fastcall CStatusBarModuleInner::ScaleBarHeight(CStatusBarModuleInner *this, HWND a2, struct tagLOGFONTW *a3)
{
  float v5; // xmm6_4
  int v6; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbx
  int v11[4]; // [rsp+20h] [rbp-38h] BYREF

  v11[0] = 9;
  v5 = (float)(int)AccessibilityHelpers::CalculateTextHeightFromFont(a2, (HWND)a3, a3);
  SHLogicalToPhysicalDPI(a2, v11, 0LL);
  v6 = (int)(float)((float)v11[0] + v5);
  DirectUI::Element::SetHeight(this, v6);
  v7 = StrToID(L"ViewMode_Details");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  v9 = StrToID(L"ViewMode_LargeIcons");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetWidth(Descendent, v6);
  DirectUI::Element::SetWidth(v10, v6);
}
