/*
 * XREFs of SHResToStrRet @ 0x18051C1B8
 * Callers:
 *     SHGetDetailsOfInfo @ 0x1800F9644 (SHGetDetailsOfInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

HRESULT __fastcall SHResToStrRet(__int64 a1, UINT a2, __int64 a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *(_DWORD *)a3 = 0;
  LoadStringW(0LL, a2, Buffer, 260);
  return SHStrDupW(Buffer, (LPWSTR *)(a3 + 8));
}
