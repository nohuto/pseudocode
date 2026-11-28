/*
 * XREFs of ?CreateFrame@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803F5F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::CreateFrame(
        ComponentUIHostedAppFrame *this,
        const struct tagRECT *a2,
        HWND a3)
{
  HCURSOR CursorW; // rax
  char *lpParam; // rdx
  HWND Window; // rax
  const char *v9; // r9
  __int64 v10; // rdx
  HANDLE Event; // rbx
  WNDCLASSEXW v13; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  memset_0(&v13, 0, sizeof(v13));
  v13.cbSize = 80;
  v13.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v13.style = 3;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v13.cbWndExtra = 8;
  v13.hCursor = CursorW;
  v13.lpszClassName = L"TargetWindowForVisualTree";
  RegisterClassExW(&v13);
  if ( this == (ComponentUIHostedAppFrame *)8 )
    lpParam = 0LL;
  else
    lpParam = (char *)this + 96;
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
             lpParam);
  *((_QWORD *)this + 13) = Window;
  if ( !Window )
  {
    v10 = 128LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v10,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v9);
  }
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 18);
  *((_QWORD *)this + 18) = Event;
  if ( !Event )
  {
    v10 = 132LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v10,
             (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v9);
  }
  return 0LL;
}
