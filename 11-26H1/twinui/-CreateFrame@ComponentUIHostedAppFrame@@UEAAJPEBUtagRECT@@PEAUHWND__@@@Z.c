/*
 * XREFs of ?CreateFrame@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1802AABC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800A63E0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::CreateFrame(
        ComponentUIHostedAppFrame *this,
        const struct tagRECT *a2,
        HWND a3)
{
  HCURSOR CursorW; // rax
  HWND Window; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  HANDLE Event; // rbx
  WNDCLASSEXW v12; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&v12, 0, sizeof(v12));
  v12.cbSize = 80;
  v12.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v12.hInstance = (HINSTANCE)&_ImageBase;
  v12.style = 3;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v12.cbWndExtra = 8;
  v12.hCursor = CursorW;
  v12.lpszClassName = L"TargetWindowForVisualTree";
  RegisterClassExW(&v12);
  Window = CreateWindowExW(
             0,
             L"TargetWindowForVisualTree",
             0LL,
             0x56000000u,
             0,
             0,
             a2->right - a2->left,
             a2->bottom - a2->top,
             a3,
             0LL,
             (HINSTANCE)&_ImageBase,
             (LPVOID)(((unsigned __int64)this + 104) & -(__int64)(this != (ComponentUIHostedAppFrame *)8)));
  *((_QWORD *)this + 14) = Window;
  if ( !Window )
  {
    v9 = 144LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v8);
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 19);
  *((_QWORD *)this + 19) = Event;
  if ( !Event )
  {
    v9 = 148LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v8);
  }
  return 0LL;
}
