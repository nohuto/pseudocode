/*
 * XREFs of ?InitializeProgressDialog@CVerbWalkCallback@@UEAAJPEAPEAG0@Z @ 0x1803024F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall CVerbWalkCallback::InitializeProgressDialog(
        CVerbWalkCallback *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  HINSTANCE v3; // rcx
  WCHAR Buffer[128]; // [rsp+20h] [rbp-118h] BYREF

  v3 = g_hinst;
  *a3 = 0LL;
  LoadStringW(v3, 0x107Fu, Buffer, 128);
  return SHStrDupW(Buffer, a2);
}
