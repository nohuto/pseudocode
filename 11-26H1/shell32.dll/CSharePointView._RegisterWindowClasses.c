/*
 * XREFs of ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CSharePointView::_RegisterWindowClasses(CSharePointView *this)
{
  FARPROC ProcAddress; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-18h] BYREF

  if ( qword_180729D38 )
  {
    ProcAddress = (FARPROC)qword_180729D30;
  }
  else
  {
    qword_180729D38 = (__int64)LoadLibraryW(L"shdocvw.dll");
    ProcAddress = GetProcAddress((HMODULE)qword_180729D38, "DllRegisterWindowClasses");
    qword_180729D30 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v3[0] = 8;
    v3[1] = 1;
    ProcAddress(v3);
  }
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.lpfnWndProc = (WNDPROC)CSharePointView::s_ViewWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"SharePointView";
  RegisterClassW(&WndClass);
}
