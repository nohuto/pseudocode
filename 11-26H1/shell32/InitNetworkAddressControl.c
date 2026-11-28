/*
 * XREFs of InitNetworkAddressControl @ 0x1801E1BA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

BOOL __stdcall InitNetworkAddressControl()
{
  BOOL v0; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF

  if ( qword_180728AB0 )
    return 1;
  v0 = 0;
  memset_0(&WndClass, 0, sizeof(WndClass));
  if ( GetClassInfoW(0LL, L"EDIT", &WndClass) )
  {
    WndClass.style |= 0x4000u;
    qword_180728AB0 = (__int64)WndClass.lpfnWndProc;
    nIndex = WndClass.cbWndExtra;
    WndClass.lpfnWndProc = (WNDPROC)CInputLimiterNetAddr::s_WndProc;
    WndClass.cbWndExtra += 8;
    WndClass.lpszClassName = L"msctls_netaddress";
    WndClass.hInstance = g_hinst;
    WndClass.lpszMenuName = 0LL;
    if ( RegisterClassW(&WndClass) || GetLastError() == 1410 )
      return 1;
  }
  return v0;
}
