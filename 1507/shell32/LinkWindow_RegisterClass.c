/*
 * XREFs of LinkWindow_RegisterClass @ 0x18012B480
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801FE4A0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     InitCommonControlsEx @ 0x18012B524 (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 LinkWindow_RegisterClass()
{
  unsigned int ClassInfoW; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-78h] BYREF
  ULONG_PTR ulCookie; // [rsp+70h] [rbp-28h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+78h] [rbp-20h] BYREF

  picce.dwSize = 8;
  picce.dwICC = 0x8000;
  InitCommonControlsEx(&picce);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  ClassInfoW = GetClassInfoW(0LL, L"SysLink", &WndClass);
  SHDeactivateContext(ulCookie);
  if ( ClassInfoW )
  {
    WndClass.lpszClassName = L"Link Window";
    RegisterClassW(&WndClass);
  }
  return ClassInfoW;
}
