/*
 * XREFs of ?_DeleteCustomEventInfoIfExists@CAutoPlayParams@@AEAAXAEBU_GUID@@@Z
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 * Callees:
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CAutoPlayParams::_DeleteCustomEventInfoIfExists(CAutoPlayParams *this, const struct _GUID *a2)
{
  CAutoPlayParams *v2; // rcx
  unsigned __int16 v3[40]; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR sz[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  StringFromGUID2(a2, sz, 39);
  if ( (int)CAutoPlayParams::_FindKnownCustomEventDeviceFromContainer(v2, sz, v3) >= 0 )
  {
    if ( (int)StringCchPrintfW(
                SubKey,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\%s",
                v3) >= 0 )
    {
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    }
    if ( (int)StringCchPrintfW(
                SubKey,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                L"UserChosenExecuteHandlers",
                v3) >= 0 )
    {
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    }
    if ( (int)StringCchPrintfW(
                SubKey,
                0x104uLL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\%s\\%s",
                L"EventHandlersDefaultSelection",
                v3) >= 0 )
    {
      RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
    }
  }
}
