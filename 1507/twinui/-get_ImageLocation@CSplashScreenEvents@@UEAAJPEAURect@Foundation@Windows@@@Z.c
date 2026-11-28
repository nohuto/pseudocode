/*
 * XREFs of ?get_ImageLocation@CSplashScreenEvents@@UEAAJPEAURect@Foundation@Windows@@@Z @ 0x1804B8A50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180023B04 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSplashScreenEvents::get_ImageLocation(
        CSplashScreenEvents *this,
        struct Windows::Foundation::Rect *a2)
{
  signed int CoreWindowHandleForCallingThread; // esi
  char *v5; // rdi
  void (__fastcall *v6)(char *, float *); // rbx
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  float v9[2]; // [rsp+28h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  CoreWindowHandleForCallingThread = CallerIdentity::GetCoreWindowHandleForCallingThread(
                                       (CallerIdentity *)&hWnd,
                                       (HWND *)a2);
  if ( CoreWindowHandleForCallingThread >= 0 )
  {
    if ( GetClientRect(hWnd, &Rect) )
    {
      CoreWindowHandleForCallingThread = 0;
LABEL_5:
      v8 = 100;
      GetScaleFactorForWindow(hWnd, &v8);
      v5 = (char *)this + 88;
      v9[0] = (float)(Rect.right - Rect.left);
      v6 = *(void (__fastcall **)(char *, float *))(*(_QWORD *)v5 + 16LL);
      v9[1] = (float)(Rect.bottom - Rect.top);
      v6(v5, v9);
      (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v5 + 8LL))(v5, v8);
      *(_OWORD *)a2 = *(_OWORD *)(*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v5 + 40LL))(v5, v12);
      return (unsigned int)CoreWindowHandleForCallingThread;
    }
    CoreWindowHandleForCallingThread = ResultFromKnownLastError();
    if ( CoreWindowHandleForCallingThread >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)CoreWindowHandleForCallingThread;
}
