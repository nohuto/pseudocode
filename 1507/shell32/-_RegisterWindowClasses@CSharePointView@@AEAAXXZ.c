/*
 * XREFs of ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x18042E10C
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18042CD34 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CSharePointView::_RegisterWindowClasses(CSharePointView *this)
{
  FARPROC ProcAddress; // rbx
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-18h] BYREF

  if ( qword_180719F10 )
  {
    ProcAddress = (FARPROC)qword_180719F18;
  }
  else
  {
    qword_180719F10 = (__int64)LoadLibraryW(L"shdocvw.dll");
    ProcAddress = GetProcAddress((HMODULE)qword_180719F10, "DllRegisterWindowClasses");
    qword_180719F18 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v3[0] = 8;
    v3[1] = 1;
    ((void (__fastcall *)(_DWORD *))ProcAddress)(v3);
  }
  WndClass.style = 0;
  memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.lpfnWndProc = (WNDPROC)CSharePointView::s_ViewWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"SharePointView";
  RegisterClassW(&WndClass);
}
