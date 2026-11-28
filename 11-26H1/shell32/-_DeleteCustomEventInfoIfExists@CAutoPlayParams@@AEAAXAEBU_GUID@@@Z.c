/*
 * XREFs of ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z @ 0x1801DBA60
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x1801DBB98 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CAutoPlayParams::_DeleteCustomEventInfoIfExists(CAutoPlayParams *this, const struct _GUID *a2)
{
  CAutoPlayParams *v2; // rcx
  unsigned __int64 v3; // r9
  unsigned __int16 v4[40]; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR sz[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  StringFromGUID2(a2, sz, 39);
  if ( CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v2, sz, v4, v3) >= 0 )
  {
    if ( (int)StringCchPrintfW(
                SubKey,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
                v4) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    if ( (int)StringCchPrintfW(
                SubKey,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                L"UserChosenExecuteHandlers",
                v4) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    if ( (int)StringCchPrintfW(
                SubKey,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                L"EventHandlersDefaultSelection",
                v4) >= 0 )
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  }
}
