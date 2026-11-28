/*
 * XREFs of ?_OnDisplayError@CInputLimiterNetAddr@@IEAAJXZ @ 0x18024AAC0
 * Callers:
 *     ?_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18024AC68 (-_WndProc@CInputLimiterNetAddr@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGHPEAH@Z @ 0x18024AA8C (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGHPEAH@Z.c)
 */

__int64 __fastcall CInputLimiterNetAddr::_OnDisplayError(CInputLimiterNetAddr *this)
{
  int v2; // ebx
  HWND v3; // rcx
  LPARAM lParam[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v6[256]; // [rsp+50h] [rbp-218h] BYREF

  v2 = HRLoadString((HINSTANCE)this, 0x7EF0u, v6);
  if ( v2 >= 0 )
  {
    v3 = (HWND)*((_QWORD *)this + 1);
    LODWORD(lParam[0]) = 32;
    lParam[1] = 0LL;
    lParam[3] = 0LL;
    lParam[2] = (LPARAM)v6;
    if ( !(unsigned int)SendMessageW(v3, 0x1503u, 0LL, (LPARAM)lParam) )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
