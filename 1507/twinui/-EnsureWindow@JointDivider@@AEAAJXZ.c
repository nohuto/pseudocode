/*
 * XREFs of ?EnsureWindow@JointDivider@@AEAAJXZ @ 0x1804C5BFC
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x1804C5910 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18024BD90 (-s_LoadGlyphFont@AppBarInvoker@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 */

__int64 __fastcall JointDivider::EnsureWindow(HWND *this)
{
  HCURSOR CursorW; // rax
  const char *v3; // r9
  HWND v4; // rcx
  HFONT GlyphFont; // rax
  HWND v7; // rcx
  HFONT v8; // rdi
  WNDCLASSEXW v9; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( !this[5] )
  {
    v9.cbSize = 80;
    memset_0(&v9.style, 0, 0x4CuLL);
    v9.lpfnWndProc = (WNDPROC)CWRLImpWndProc<JointDivider>::s_WndProcBase;
    v9.hInstance = (HINSTANCE)&_ImageBase;
    v9.lpszClassName = L"JointDivider";
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F84);
    v9.cbWndExtra = 8;
    v9.hCursor = CursorW;
    RegisterClassExW(&v9);
    CreateWindowExW(
      0x8000000u,
      L"JointDivider",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      this[10],
      0LL,
      (HINSTANCE)&_ImageBase,
      this);
    v4 = this[5];
    if ( !v4 )
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)0xDA,
               (__int64)"shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
               v3);
    DwmpTransitionWindow(v4, 1073741846LL);
    this[8] = 0LL;
    GlyphFont = AppBarInvoker::s_LoadGlyphFont((enum DEVICE_SCALE_FACTOR)*((_DWORD *)this + 18));
    v7 = this[8];
    v8 = GlyphFont;
    this[8] = 0LL;
    if ( v7 )
      DeleteObject(v7);
    this[8] = (HWND)v8;
  }
  return 0LL;
}
