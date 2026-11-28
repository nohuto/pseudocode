/*
 * XREFs of ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x18046DC34
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18046D130 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void s_CreateAndShowTransparentOverlay(void)
{
  int SystemMetrics; // ebx
  int v1; // eax
  HWND WindowInBand; // rax
  HWND v3; // rbx
  WNDCLASSW WndClass; // [rsp+70h] [rbp-58h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.style = 512;
  WndClass.lpfnWndProc = (WNDPROC)s_OverlayProc;
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = (LPCWSTR)L"Shell_ShareOverlay";
  RegisterClassW(&WndClass);
  GetSystemMetrics(79);
  GetSystemMetrics(78);
  SystemMetrics = GetSystemMetrics(77);
  v1 = GetSystemMetrics(76);
  WindowInBand = (HWND)CreateWindowInBand(0x200000LL, L"Shell_ShareOverlay", 0LL, 0x80000000LL, v1, SystemMetrics);
  v3 = WindowInBand;
  if ( WindowInBand )
  {
    if ( ShowWindow(WindowInBand, 5) )
      SetTimer(v3, 0x64uLL, 0x3E8u, 0LL);
  }
}
