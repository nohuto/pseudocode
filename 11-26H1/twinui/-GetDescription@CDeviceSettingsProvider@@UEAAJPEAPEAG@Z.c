/*
 * XREFs of ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x1802DF860
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x180104738 (-ResultFromLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     AllocString @ 0x1802DEF1C (AllocString.c)
 */

signed int __fastcall CDeviceSettingsProvider::GetDescription(CDeviceSettingsProvider *this, LPVOID *a2)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( !a2 )
    return -2147024809;
  *a2 = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x15C3u, Buffer, 260) )
    return AllocString((char *)Buffer, a2);
  else
    return ResultFromLastError();
}
