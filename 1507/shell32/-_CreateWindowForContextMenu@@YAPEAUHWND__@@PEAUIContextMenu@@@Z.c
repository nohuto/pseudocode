/*
 * XREFs of ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x18034BDDC
 * Callers:
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x18034B1F0 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18034B438 (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HWND __fastcall _CreateWindowForContextMenu(struct IContextMenu *a1)
{
  int v2; // eax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  WndClass.style = 0;
  memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)_TrackContextMenuWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"TrackContextMenuClass";
  RegisterClassW(&WndClass);
  v2 = IsBiDiLocalizedSystemEx();
  return SHFusionCreateWindowEx(
           v2 != 0 ? 0x400000 : 0,
           L"TrackContextMenuClass",
           &pvParam,
           0x80000000,
           0,
           0,
           0,
           0,
           0LL,
           0LL,
           0LL,
           a1);
}
