/*
 * XREFs of ?s_RegisterWindowClass@EdgeUiHint@@CAXXZ
 * Callers:
 *     ??$Make@VEdgeUiHint@@AEAW4EDGEUI_INDEX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEdgeUiHint@@@12@AEAW4EDGEUI_INDEX@@@Z
 * Callees:
 *     memset_0
 */

void EdgeUiHint::s_RegisterWindowClass(void)
{
  HCURSOR CursorW; // rax
  WNDCLASSEXW v1; // [rsp+20h] [rbp-58h] BYREF

  v1.cbSize = 80;
  memset_0(&v1.style, 0, 0x4CuLL);
  v1.style = 3;
  v1.lpfnWndProc = (WNDPROC)EdgeUiHint::s_WndProc;
  v1.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v1.hbrBackground = 0LL;
  v1.hCursor = CursorW;
  v1.lpszClassName = L"EdgeUiInputHintWndClass";
  v1.cbWndExtra = 8;
  RegisterClassExW(&v1);
}
