/*
 * XREFs of ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A77E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ @ 0x1805A6A60 (-_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805A6D18 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 *     ?_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1805A7294 (-_ShowDevicesUI@DeviceHierarchy@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 */

LRESULT __fastcall DeviceHierarchy::s_ProxyWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rbx
  LONG_PTR WindowLongPtrW; // rdi

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  switch ( Msg )
  {
    case 0x401u:
      DeviceHierarchy::_EvaluateSharingData((DeviceHierarchy *)WindowLongPtrW);
      if ( !*(_BYTE *)(WindowLongPtrW + 435) )
        return v8;
      FireContentTransition(
        *(struct DirectUI::Element **)(WindowLongPtrW + 448),
        *(struct DirectUI::Element **)(WindowLongPtrW + 456),
        0LL);
      *(_BYTE *)(WindowLongPtrW + 435) = 0;
      goto LABEL_10;
    case 0x402u:
      DeviceHierarchy::_ShowDevicesUI(WindowLongPtrW, lParam);
      return v8;
    case 0x403u:
LABEL_10:
      DeviceHierarchy::_LaunchTapSend((DeviceHierarchy *)WindowLongPtrW);
      return v8;
  }
  return DefWindowProcW(hWnd, Msg, wParam, lParam);
}
