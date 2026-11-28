/*
 * XREFs of ?RuntimeClassInitialize@TabletModeInputHandler@@QEAAJW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputCallback@@@Z @ 0x1804CDC80
 * Callers:
 *     ??$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeInputHandler@@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPEAUITabletModeInputCallback@@@Z @ 0x1804CD8FC (--$MakeAndInitialize@VTabletModeInputHandler@@V1@AEAW4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@AEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Shutdown@TabletModeInputHandler@@UEAAXXZ @ 0x1804CDDE0 (-Shutdown@TabletModeInputHandler@@UEAAXXZ.c)
 */

__int64 __fastcall TabletModeInputHandler::RuntimeClassInitialize(__int64 a1, int a2, __int64 a3)
{
  const char *v6; // r9
  HWND v7; // rcx
  WNDCLASSEXW v9; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v11; // [rsp+C0h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 32) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v11 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  v9.cbSize = 80;
  memset_0(&v9.style, 0, 0x4CuLL);
  v9.cbWndExtra = 8;
  v9.lpfnWndProc = (WNDPROC)CWRLImpWndProc<TabletModeInputHandler>::s_WndProcBase;
  v9.hInstance = (HINSTANCE)&_ImageBase;
  v9.lpszClassName = L"TabletModeInputHandler";
  RegisterClassExW(&v9);
  CreateWindowExW(
    0x8200000u,
    L"TabletModeInputHandler",
    0LL,
    0x80000000,
    0,
    0,
    0,
    0,
    HWND_MESSAGE,
    0LL,
    (HINSTANCE)&_ImageBase,
    (LPVOID)a1);
  v7 = *(HWND *)(a1 + 24);
  if ( !v7 )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x51,
             (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeinputhandler.cpp",
             v6);
  if ( SetForegroundWindow(v7) )
  {
    if ( a2 == 1 )
      SetCapture(*(HWND *)(a1 + 24));
    return 0LL;
  }
  else
  {
    TabletModeInputHandler::Shutdown((TabletModeInputHandler *)a1);
    return 2147500037LL;
  }
}
