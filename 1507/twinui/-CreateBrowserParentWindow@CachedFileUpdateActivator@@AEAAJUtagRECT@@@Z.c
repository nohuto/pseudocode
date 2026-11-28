/*
 * XREFs of ?CreateBrowserParentWindow@CachedFileUpdateActivator@@AEAAJUtagRECT@@@Z @ 0x180443770
 * Callers:
 *     ?CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ @ 0x1804438A8 (-CreateExplorerBrowser@CachedFileUpdateActivator@@AEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CachedFileUpdateActivator::CreateBrowserParentWindow(
        CachedFileUpdateActivator *this,
        struct tagRECT *a2)
{
  char *v4; // rdx
  __int64 WindowInBand; // rax
  const char *v6; // r9
  WNDCLASSEXW v8; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  memset_0(&v8, 0, sizeof(v8));
  v8.cbSize = 80;
  v8.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  v8.style = 3;
  v8.hInstance = (HINSTANCE)&_ImageBase;
  v8.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v8.lpszClassName = (LPCWSTR)L"ParentCFUActivatorWindow";
  RegisterClassExW(&v8);
  if ( this )
    v4 = (char *)this + 40;
  else
    v4 = 0LL;
  WindowInBand = CreateWindowInBandEx(
                   136314880LL,
                   L"ParentCFUActivatorWindow",
                   0LL,
                   100663296LL,
                   a2->left,
                   a2->top,
                   a2->right - a2->left,
                   a2->bottom - a2->top,
                   0LL,
                   0LL,
                   &_ImageBase,
                   v4,
                   1,
                   1);
  *((_QWORD *)this + 9) = WindowInBand;
  if ( WindowInBand )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x5F,
             (__int64)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
             v6);
}
