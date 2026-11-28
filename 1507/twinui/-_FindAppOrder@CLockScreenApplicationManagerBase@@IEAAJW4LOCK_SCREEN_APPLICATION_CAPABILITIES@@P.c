/*
 * XREFs of ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18055142C
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x180339C84 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18054FE90 (-IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@.c)
 * Callees:
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180027564 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_FindAppOrder(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5)
{
  int DWORDW; // ebx
  const wchar_t *v8; // rax
  HLOCAL hMem; // [rsp+30h] [rbp-248h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-238h] BYREF

  *a5 = -1;
  DWORDW = ValidateParams(a2, a3, (unsigned __int16 **)&hMem);
  if ( DWORDW >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a2 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a2 != 16 )
        v8 = L"BadKey";
    }
    DWORDW = StringCchPrintfW(Buffer, 260LL, L"%s\\%s\\%s", hMem, v8, a4);
    if ( DWORDW >= 0 )
      DWORDW = SHRegGetDWORDW(HKEY_USERS, (const WCHAR *)Buffer, (const WCHAR *)L"UiOrder", a5);
    LocalFree(hMem);
  }
  return (unsigned int)DWORDW;
}
