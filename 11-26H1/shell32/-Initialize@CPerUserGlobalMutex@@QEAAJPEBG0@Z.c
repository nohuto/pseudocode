/*
 * XREFs of ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z @ 0x1800EBFBC
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1800EBE40 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x1800EC1A4 (-_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::Initialize(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rdi
  int UserSid; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  v3 = (unsigned __int16 *)((char *)this + 8);
  UserSid = -2147023649;
  if ( !*((_WORD *)this + 4) )
  {
    hMem = 0LL;
    if ( !a3 )
    {
      UserSid = CPerUserGlobalMutex::_GetUserSid(this, (unsigned __int16 **)&hMem);
      if ( UserSid < 0 )
      {
LABEL_6:
        LocalFree(hMem);
        return (unsigned int)UserSid;
      }
      a3 = (const unsigned __int16 *)hMem;
    }
    UserSid = StringCchPrintfW(v3, 0x104uLL, L"Global\\%s_%s", a2, a3);
    goto LABEL_6;
  }
  return (unsigned int)UserSid;
}
