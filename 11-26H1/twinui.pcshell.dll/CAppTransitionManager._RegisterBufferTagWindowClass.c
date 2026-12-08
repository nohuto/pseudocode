/*
 * XREFs of ?_RegisterBufferTagWindowClass@CAppTransitionManager@@AEAAXXZ
 * Callers:
 *     ?_EnsureWindowForBufferTag@CAppTransitionManager@@AEAAJXZ
 * Callees:
 *     memset_0
 */

void __fastcall CAppTransitionManager::_RegisterBufferTagWindowClass(CAppTransitionManager *this)
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset_0(&v2.style, 0, 0x4CuLL);
  v2.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v2.style = 3;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(4);
  v2.lpszMenuName = 0LL;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = L"BufferTagWindow";
  v2.cbWndExtra = 0;
  RegisterClassExW(&v2);
}
