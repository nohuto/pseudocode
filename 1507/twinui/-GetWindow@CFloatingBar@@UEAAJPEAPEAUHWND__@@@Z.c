/*
 * XREFs of ?GetWindow@CFloatingBar@@UEAAJPEAPEAUHWND__@@@Z @ 0x180431180
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFloatingBar::GetWindow(DirectUI::NativeHWNDHost **this, HWND *a2)
{
  struct DirectUI::Element *Element; // rax
  __int64 v4; // rdi

  *a2 = 0LL;
  Element = DirectUI::NativeHWNDHost::GetElement(this[21]);
  v4 = element_cast<DirectUI::HWNDElement>((__int64)Element);
  *a2 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 360LL))(v4);
  return 0LL;
}
