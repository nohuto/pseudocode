/*
 * XREFs of ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x180497D44
 * Callers:
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x180498A0C (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     LoadIconMetric @ 0x18055A84C (LoadIconMetric.c)
 */

HWND CreateGlobalFolderOptionsStubWindow(void)
{
  DWORD v0; // ebx
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)GlobalFolderOptionStubWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"MSGlobalFolderOptionsStub";
  LoadIconMetric(0LL, (PCWSTR)0xA6, 1, &WndClass.hIcon);
  RegisterClassW(&WndClass);
  v0 = 128;
  if ( (unsigned int)IsBiDiLocalizedSystemEx() )
    v0 = 4194432;
  return SHFusionCreateWindowEx(
           v0,
           L"MSGlobalFolderOptionsStub",
           &c_szNULL,
           0,
           0x80000000,
           0x80000000,
           0,
           0,
           0LL,
           0LL,
           g_hinst,
           0LL);
}
