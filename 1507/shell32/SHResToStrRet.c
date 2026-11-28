/*
 * XREFs of SHResToStrRet @ 0x18012A3D4
 * Callers:
 *     SHGetDetailsOfInfo @ 0x18012A330 (SHGetDetailsOfInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHResToStrRet(HINSTANCE a1, UINT a2, __int64 a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_DWORD *)a3 = 0;
  LoadStringW(a1, a2, Buffer, 260);
  return SHStrDupW(Buffer, (LPWSTR *)(a3 + 8));
}
