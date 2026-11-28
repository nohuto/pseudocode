/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1800FEAB0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x18006136C (RemoveWindowSubclass.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x1800FEBF4 (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     ??1CPrintClientStruct@@QEAA@XZ @ 0x1800FEC38 (--1CPrintClientStruct@@QEAA@XZ.c)
 *     ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1800FFB08 (-_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x1800FFD38 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 *     DefSubclassProc @ 0x18014BB00 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LRESULT __fastcall CAutoComplete::s_GripperWndProc(
        HWND hWnd,
        UINT uMsg,
        HDC wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  LPARAM v6; // r15
  HDC v7; // r14
  UINT v8; // ebx
  HWND v9; // rdi
  HWND v11; // rcx
  BOOL v12; // r14d
  HTHEME WindowTheme; // rax
  CAutoComplete *v14; // rcx
  int v15; // edi
  HDC hdc[10]; // [rsp+30h] [rbp-59h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-9h] BYREF

  v6 = lParam;
  v7 = wParam;
  v8 = uMsg;
  v9 = hWnd;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, (WPARAM)wParam, lParam);
  if ( uMsg == 2 )
  {
    RemoveWindowSubclass(hWnd, CAutoComplete::s_GripperWndProc, 0LL);
    goto LABEL_7;
  }
  if ( uMsg != 15 )
  {
    if ( uMsg == 20 )
      return 1LL;
    if ( uMsg == 132 )
      return -1LL;
    if ( uMsg != 792 )
    {
LABEL_7:
      lParam = v6;
      wParam = v7;
      uMsg = v8;
      hWnd = v9;
      return DefSubclassProc(hWnd, uMsg, (WPARAM)wParam, lParam);
    }
  }
  CPrintClientStruct::CPrintClientStruct((LPPAINTSTRUCT)hdc, hWnd, wParam);
  v11 = *(HWND *)(dwRefData + 1288);
  v12 = v11 && IsWindowVisible(v11);
  GetClientRect(v9, &Rect);
  WindowTheme = GetWindowTheme(v9);
  if ( WindowTheme )
  {
    CAutoComplete::_DrawThemedGrip((CAutoComplete *)dwRefData, hdc[0], &Rect, WindowTheme, v12);
  }
  else
  {
    v15 = 0;
    if ( (*(_BYTE *)(dwRefData + 1316) & 1) != 0 )
    {
      v15 = SetMapMode(hdc[0], 8);
      SetWindowOrgEx(hdc[0], 0, 0, 0LL);
      SetWindowExtEx(hdc[0], 1, 1, 0LL);
      SetViewportOrgEx(hdc[0], 0, Rect.bottom - Rect.top, 0LL);
      SetViewportExtEx(hdc[0], 1, -1, 0LL);
    }
    CAutoComplete::_DrawGrip(v14, hdc[0], &Rect, v12);
    if ( v15 )
    {
      SetViewportOrgEx(hdc[0], 0, 0, 0LL);
      SetViewportExtEx(hdc[0], 1, 1, 0LL);
      SetMapMode(hdc[0], v15);
    }
  }
  CPrintClientStruct::~CPrintClientStruct((PAINTSTRUCT *)hdc);
  return 1LL;
}
