/*
 * XREFs of ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1803DDD7C
 * Callers:
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DD690 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPreviewerName(const struct _GUID *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-1C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-168h] BYREF

  if ( StringFromGUID2(a1, sz, 39) )
  {
    v3 = StringCchCopyW((char *)SubKey, 167LL, (char *)L"Software\\Classes\\CLSID\\");
    if ( v3 >= 0 )
    {
      v3 = StringCchCatW(SubKey, 167LL, (char *)sz);
      if ( v3 >= 0 )
      {
        if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) )
        {
          return (unsigned int)ResultFromKnownLastError();
        }
        else
        {
          v3 = SHLoadRegUIStringW(hKey, L"DisplayName", a2, 200LL);
          RegCloseKey(hKey);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
