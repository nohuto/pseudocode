/*
 * XREFs of ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4ECC
 * Callers:
 *     ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ @ 0x1804B5070 (-Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x1804B49EC (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 *     SHRegSetFILETIME @ 0x18053BB40 (SHRegSetFILETIME.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  unsigned int v2; // edi
  __int64 i; // r14
  int v4; // eax
  unsigned int v5; // esi
  __int64 v6; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-228h] BYREF
  struct _FILETIME v9; // [rsp+28h] [rbp-220h] BYREF
  WCHAR pszValue[256]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = (struct _FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 4));
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(this, &v9);
  v2 = 0;
  if ( !*((_DWORD *)this + 6) )
    return 0LL;
  for ( i = 0LL; ; i += 8LL )
  {
    v4 = StringCchPrintfW((wchar_t *)pszValue, 256LL, L"ItemTime%d", v2);
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v2 >= *((_DWORD *)this + 16) )
    {
      SHDeleteValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
        pszValue);
    }
    else
    {
      SystemTimeAsFileTime = *(_FILETIME *)(i + *((_QWORD *)this + 7));
      v4 = ((__int64 (__fastcall *)(__int64, const WCHAR *, WCHAR *, _FILETIME *))SHRegSetFILETIME)(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             pszValue,
             &SystemTimeAsFileTime);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 149LL;
        goto LABEL_11;
      }
    }
    if ( ++v2 >= *((_DWORD *)this + 6) )
      return 0LL;
  }
  v6 = 144LL;
LABEL_11:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
