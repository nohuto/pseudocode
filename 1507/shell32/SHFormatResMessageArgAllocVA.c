/*
 * XREFs of SHFormatResMessageArgAllocVA @ 0x18001DBD4
 * Callers:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHFormatResMessageArgAllocVA(__int64 a1, __int64 a2, WCHAR *a3, va_list a4)
{
  int Error; // ebx
  void *lpSource; // [rsp+40h] [rbp-38h]
  va_list Arguments; // [rsp+48h] [rbp-30h] BYREF

  Arguments = a4;
  Error = TResourceStringAllocCopyEx<unsigned short *>(a1, a2, a3, sub_1800B6010);
  if ( Error >= 0 )
  {
    if ( FormatMessageW(0x500u, lpSource, 0, 0, a3, 0, &Arguments) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LocalFree(lpSource);
  }
  return (unsigned int)Error;
}
