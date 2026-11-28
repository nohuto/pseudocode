/*
 * XREFs of SHParseUserName @ 0x1801D7798
 * Callers:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801D76B4 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHParseUserName(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4)
{
  int v7; // ebx
  PWSTR v8; // rax
  __int64 v9; // r10
  DWORD nSize; // [rsp+20h] [rbp-48h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-40h] BYREF

  v7 = -2147467259;
  if ( a1 )
  {
    v8 = StrChrW(a1, 0x5Cu);
    if ( v8 )
    {
      v7 = StringCchCopyW(a4, 0x101uLL, v8 + 1);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v7 = StringCchCopyNW(a2, 0x100uLL, a1, (v9 - (__int64)a1) >> 1);
      if ( v7 < 0 )
        return (unsigned int)v7;
      nSize = 16;
      if ( !GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) || lstrcmpiW(Buffer, a2) )
        return (unsigned int)v7;
    }
    else
    {
      v7 = StringCchCopyW(a4, 0x101uLL, a1);
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    *a2 = 0;
  }
  return (unsigned int)v7;
}
