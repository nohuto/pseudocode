/*
 * XREFs of SHOpenOrGetWebBrowserAppForItem @ 0x180365778
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x18051A0D0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1803654C0 (SHOpenOrGetWebBrowserApp.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserAppForItem(__int64 a1, IUnknown *a2, _QWORD *a3)
{
  int WebBrowserApp; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppidl = 0LL;
  WebBrowserApp = SHGetIDListFromObject(a2, &ppidl);
  if ( WebBrowserApp >= 0 )
  {
    WebBrowserApp = SHOpenOrGetWebBrowserApp(1u, ppidl, a3);
    ILFree(ppidl);
  }
  return (unsigned int)WebBrowserApp;
}
