/*
 * XREFs of ?_RegisterIconicAppWndClass@DCompThumbnailHelpers@@YAXXZ @ 0x180249868
 * Callers:
 *     ?MakeIconicThumbnailSource@DCompThumbnailHelpers@@YAJPEAUIImmersiveApplication@@PEAUtagSIZE@@PEAPEAUHWND__@@@Z @ 0x180249674 (-MakeIconicThumbnailSource@DCompThumbnailHelpers@@YAJPEAUIImmersiveApplication@@PEAUtagSIZE@@PEA.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall DCompThumbnailHelpers::_RegisterIconicAppWndClass(DCompThumbnailHelpers *this)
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
  v2.cbWndExtra = 0;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = (LPCWSTR)L"IconicAppWnd";
  RegisterClassExW(&v2);
}
