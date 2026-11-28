/*
 * XREFs of ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180342A88
 * Callers:
 *     ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ @ 0x180342C30 (-Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x18032059C (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x180342544 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  __int64 i; // rbx
  const unsigned __int16 *v3; // rdx
  int v4; // esi
  __int64 v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-228h] BYREF
  struct _FILETIME v8; // [rsp+28h] [rbp-220h] BYREF
  WCHAR pszValue[256]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = (struct _FILETIME)(SystemTimeAsFileTime.dwLowDateTime
                        + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32)
                        - *((_QWORD *)this + 4));
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(this, &v8);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    v4 = StringCchPrintfW((unsigned __int16 *)pszValue, 256LL, L"ItemTime%d", (unsigned int)i);
    if ( v4 < 0 )
    {
      v5 = 147LL;
      goto LABEL_10;
    }
    if ( (unsigned int)i >= *((_DWORD *)this + 16) )
    {
      SHDeleteValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
        pszValue);
    }
    else
    {
      SystemTimeAsFileTime = *(_FILETIME *)(*((_QWORD *)this + 7) + 8 * i);
      v4 = SHRegSetFILETIME(*(HKEY *)&SystemTimeAsFileTime, v3, pszValue, (BYTE *)&SystemTimeAsFileTime);
      if ( v4 < 0 )
      {
        v5 = 152LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
    }
  }
  return 0LL;
}
