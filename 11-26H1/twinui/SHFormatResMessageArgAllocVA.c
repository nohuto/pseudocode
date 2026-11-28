/*
 * XREFs of SHFormatResMessageArgAllocVA @ 0x1800F44C4
 * Callers:
 *     SHFormatResMessageArgAlloc @ 0x18008F868 (SHFormatResMessageArgAlloc.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800F4570 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall SHFormatResMessageArgAllocVA(int a1, int a2, WCHAR *a3, va_list a4)
{
  signed int Error; // ebx
  int lpBuffer; // [rsp+20h] [rbp-58h]
  LPCVOID lpSource; // [rsp+40h] [rbp-38h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = a4;
  lpSource = 0LL;
  Error = TResourceStringAllocCopyEx<unsigned short *>(a1, a2, (int)a3, (int)a4, lpBuffer, &lpSource);
  if ( Error >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LocalFree((HLOCAL)lpSource);
  }
  return (unsigned int)Error;
}
