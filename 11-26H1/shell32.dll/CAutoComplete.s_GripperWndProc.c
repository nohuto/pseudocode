/*
 * XREFs of ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPrintClientStruct@@QEAA@PEAUHWND__@@_K@Z
 *     ??1CPrintClientStruct@@QEAA@XZ
 *     ?_DrawGrip@CAutoComplete@@IEBAHPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RemoveWindowSubclass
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
  {
    goto LABEL_2;
  }
  if ( uMsg == 2 )
  {
    RemoveWindowSubclass(hWnd, CAutoComplete::s_GripperWndProc, 0LL);
LABEL_2:
    result = qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      GetProcFromComCtl32((FARPROC *)&qword_1807242F8, (const CHAR *)0x19D);
      result = qword_1807242F8;
    }
    if ( result )
    {
      return ((__int64 (__fastcall *)(HWND, _QWORD, HDC, LPARAM))result)(hWnd, uMsg, wParam, lParam);
    }
    return result;
  }
  if ( uMsg != 15 )
  {
    if ( uMsg == 20 )
    {
      return 1LL;
    }
    if ( uMsg == 132 )
    {
      return -1LL;
    }
    if ( uMsg != 792 )
    {
      goto LABEL_2;
    }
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
