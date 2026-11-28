/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18016A8D0
 * Callers:
 *     <none>
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z @ 0x18023632C (--0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z.c)
 *     ??1CPrintClientStruct@@QEAA@XZ @ 0x1802438DC (--1CPrintClientStruct@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18046830C (-_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x180468620 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CAutoComplete::s_GripperWndProc(
        HWND hWnd,
        UINT uMsg,
        HDC wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  LRESULT result; // rax
  HWND v11; // rcx
  BOOL v12; // r14d
  HTHEME WindowTheme; // rax
  CAutoComplete *v14; // rcx
  int v15; // edi
  HDC hdc[10]; // [rsp+30h] [rbp-59h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp-9h] BYREF

  if ( !dwRefData )
    goto LABEL_2;
  if ( uMsg == 2 )
  {
    RemoveWindowSubclass(hWnd, CAutoComplete::s_GripperWndProc, 0LL);
LABEL_2:
    result = qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807242F8, 413LL);
      result = qword_1807242F8;
    }
    if ( result )
      return ((__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))result)(hWnd, uMsg, wParam, lParam);
    return result;
  }
  if ( uMsg != 15 )
  {
    if ( uMsg == 20 )
      return 1LL;
    if ( uMsg == 132 )
      return -1LL;
    if ( uMsg != 792 )
      goto LABEL_2;
  }
  CPrintClientStruct::CPrintClientStruct((LPPAINTSTRUCT)hdc, hWnd, wParam);
  v11 = *(HWND *)(dwRefData + 1296);
  v12 = v11 && IsWindowVisible(v11);
  Rect = 0LL;
  GetClientRect(hWnd, &Rect);
  WindowTheme = GetWindowTheme(hWnd);
  if ( WindowTheme )
  {
    CAutoComplete::_DrawThemedGrip((CAutoComplete *)dwRefData, hdc[0], &Rect, WindowTheme, v12);
  }
  else
  {
    v15 = 0;
    if ( (*(_BYTE *)(dwRefData + 1324) & 1) != 0 )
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
