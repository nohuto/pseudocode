/*
 * XREFs of ResourceStringCoAllocFormatMessageVA @ 0x1801F2714
 * Callers:
 *     ResourceStringCoAllocFormatMessage @ 0x18023622C (ResourceStringCoAllocFormatMessage.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180228ED8 (-HRESULTFromLastErrorError@@YAJXZ.c)
 */

__int64 ResourceStringCoAllocFormatMessageVA(HMODULE a1, unsigned int a2, _QWORD *a3, ...)
{
  int ErrorError; // ebx
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned __int16 *v7; // rax
  void *v8; // r10
  int lpBuffer; // [rsp+20h] [rbp-58h]
  WCHAR Buffer[4]; // [rsp+40h] [rbp-38h] BYREF
  LPCVOID lpSource[6]; // [rsp+48h] [rbp-30h] BYREF
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  lpSource[0] = 0LL;
  ErrorError = TResourceStringAllocCopyEx<unsigned short *>(
                 a1,
                 a2,
                 (__int64)a3,
                 (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                 lpBuffer,
                 (char *)lpSource);
  if ( ErrorError >= 0 )
  {
    *(_QWORD *)Buffer = 0LL;
    if ( FormatMessageW(0x500u, lpSource[0], 0, 0, Buffer, 0, (va_list *)va) )
    {
      ErrorError = -2147024882;
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)(*(_QWORD *)Buffer + 2 * v5) );
      v6 = (unsigned int)(v5 + 1);
      v7 = (unsigned __int16 *)CoTaskMemAlloc(2 * v6);
      if ( v7 )
      {
        ErrorError = StringCchCopyW(v7, (unsigned int)v6, *(unsigned __int16 **)Buffer);
        if ( ErrorError >= 0 )
        {
          *a3 = v8;
          v8 = 0LL;
        }
        CoTaskMemFree(v8);
      }
      LocalFree(*(HLOCAL *)Buffer);
    }
    else
    {
      ErrorError = HRESULTFromLastErrorError();
    }
    LocalFree((HLOCAL)lpSource[0]);
  }
  return (unsigned int)ErrorError;
}
