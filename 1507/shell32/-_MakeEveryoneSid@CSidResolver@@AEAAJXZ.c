/*
 * XREFs of ?_MakeEveryoneSid@CSidResolver@@AEAAJXZ @ 0x1801E6E24
 * Callers:
 *     ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z @ 0x1801E6DD4 (-_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSidResolver::_MakeEveryoneSid(CSidResolver *this)
{
  signed int Error; // ebx
  HLOCAL v3; // rax
  DWORD cbSid; // [rsp+20h] [rbp-18h] BYREF

  Error = 0;
  if ( !*((_QWORD *)this + 5) )
  {
    Error = -2147024882;
    cbSid = 68;
    v3 = LocalAlloc(0x40u, 0x44uLL);
    *((_QWORD *)this + 5) = v3;
    if ( v3 )
    {
      if ( CreateWellKnownSid(WinWorldSid, 0LL, v3, &cbSid) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(*((HLOCAL *)this + 5));
          *((_QWORD *)this + 5) = 0LL;
        }
      }
    }
  }
  return (unsigned int)Error;
}
