/*
 * XREFs of ?_RegisterWindowClass@CDropFeedback@@AEAAXXZ @ 0x1804D72D0
 * Callers:
 *     ?_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804D6BA8 (-_Initialize@CDropFeedback@@AEAAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CDropFeedback::_RegisterWindowClass(CDropFeedback *this)
{
  HBRUSH StockObject; // rax
  WNDCLASSEXW v2; // [rsp+20h] [rbp-58h] BYREF

  v2.cbSize = 80;
  memset_0(&v2.style, 0, 0x4CuLL);
  v2.style = 3;
  v2.lpfnWndProc = (WNDPROC)CDropFeedback::s_WndProc;
  v2.hInstance = (HINSTANCE)&_ImageBase;
  v2.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  StockObject = (HBRUSH)GetStockObject(4);
  v2.cbWndExtra = 8;
  v2.hbrBackground = StockObject;
  v2.lpszClassName = (LPCWSTR)L"ImmersiveDropFeedback";
  RegisterClassExW(&v2);
}
