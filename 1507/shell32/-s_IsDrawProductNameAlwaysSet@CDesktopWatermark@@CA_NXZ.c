/*
 * XREFs of ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x180497830
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006D200 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180488AA8 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

char CDesktopWatermark::s_IsDrawProductNameAlwaysSet(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"shell32-license-ShowProductNameOnDesktop") < 0 || v2 )
    return 1;
  return v0;
}
