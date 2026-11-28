/*
 * XREFs of LinkWindow_RegisterClass @ 0x180320520
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802CF4DC (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     SHActivateContext @ 0x1800C2F1C (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800C2F8C (SHDeactivateContext.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     InitCommonControlsEx @ 0x18057B5E4 (InitCommonControlsEx.c)
 */

__int64 LinkWindow_RegisterClass()
{
  unsigned int ClassInfoW; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-78h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+70h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-20h] BYREF

  picce.dwSize = 8;
  picce.dwICC = 0x8000;
  InitCommonControlsEx(&picce);
  memset_0(&WndClass, 0, sizeof(WndClass));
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
