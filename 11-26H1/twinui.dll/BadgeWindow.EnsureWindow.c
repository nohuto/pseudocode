/*
 * XREFs of ?EnsureWindow@BadgeWindow@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall BadgeWindow::EnsureWindow(BadgeWindow *this)
{
  HCURSOR CursorW; // rax
  __int64 v3; // rcx
  signed int Error; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-69h]
  __int64 v8; // [rsp+30h] [rbp-61h]
  __int64 v9; // [rsp+38h] [rbp-59h]
  __int64 v10; // [rsp+40h] [rbp-51h]
  __int64 v11; // [rsp+68h] [rbp-29h]
  _QWORD v12[4]; // [rsp+78h] [rbp-19h] BYREF
  WNDCLASSEXW v13; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  int v15; // [rsp+F8h] [rbp+67h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  v13.cbSize = 80;
  memset_0(&v13.style, 0, 0x4CuLL);
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F86);
  v13.cbWndExtra = 8;
  v13.hCursor = CursorW;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  v13.lpfnWndProc = (WNDPROC)CWRLImpWndProc<BadgeWindow>::s_WndProcBase;
  v13.lpszClassName = L"BadgeWindow";
  RegisterClassExW(&v13);
  LODWORD(v11) = 5;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  LODWORD(v7) = 0;
  CreateWindowInBand(
    134217864LL,
    (__int64)L"BadgeWindow",
    (__int64)L"BadgeWindow",
    0x80000000LL,
    v7,
    v8,
    v9,
    v10,
    0LL,
    0LL,
    (__int64)&_ImageBase,
    (__int64)this,
    v11);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    v15 = 1;
    v12[1] = &v15;
    v12[0] = 13LL;
    v12[2] = 4LL;
    SetWindowCompositionAttribute(v3, (__int64)v12);
    return 0LL;
  }
  Error = ResultFromKnownLastError();
  v5 = Error;
  if ( Error < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindow.cpp",
      (const char *)(unsigned int)Error);
  }
  return v5;
}
