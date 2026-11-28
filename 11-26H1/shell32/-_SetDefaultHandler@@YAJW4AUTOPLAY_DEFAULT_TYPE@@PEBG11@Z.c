/*
 * XREFs of ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x180424A9C
 * Callers:
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x180423610 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@.c)
 *     ?SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z @ 0x1804238E0 (-SetDefaultHandler@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1@Z.c)
 *     ?SetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG@Z @ 0x180423920 (-SetDefaultHandler@CAutoplayDeviceHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800EB6C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_dSS @ 0x180425014 (WPP_SF_dSS_ea_180425014.c)
 */

__int64 __fastcall _SetDefaultHandler(int a1, __int64 a2, const unsigned __int16 *a3, __int64 a4)
{
  const wchar_t *v8; // r9
  int v9; // eax
  int v10; // ebx
  LSTATUS v11; // eax
  HKEY hKey; // [rsp+50h] [rbp-258h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-248h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dSS(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, (_DWORD)a3, a1, a2, (__int64)a3);
  v8 = L"UserChosenExecuteHandlers";
  if ( a1 != 1 )
    v8 = L"EventHandlersDefaultSelection";
  if ( a4 )
    v9 = StringCchPrintfW(
           SubKey,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s\\%s",
           v8,
           a4,
           a2);
  else
    v9 = StringCchPrintfW(
           SubKey,
           0x104uLL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
           v8,
           a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( a3 )
    {
      hKey = 0LL;
      v11 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
      v10 = v11;
      if ( v11 > 0 )
        v10 = (unsigned __int16)v11 | 0x80070000;
      if ( v10 >= 0 )
      {
        v10 = SHRegSetString(hKey, 0LL, 0LL, a3);
        RegCloseKey(hKey);
      }
    }
    else
    {
      RegDeleteKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0);
    }
  }
  return (unsigned int)v10;
}
