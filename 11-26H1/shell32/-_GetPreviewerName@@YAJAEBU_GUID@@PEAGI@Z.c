/*
 * XREFs of ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1801C069C
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800DF070 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801A5F90 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPreviewerName(const struct _GUID *a1, unsigned __int16 *a2)
{
  const wchar_t *v3; // r8
  __int64 v4; // rax
  WCHAR *v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-1C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-168h] BYREF

  if ( StringFromGUID2(a1, sz, 39) )
  {
    v3 = L"Software\\Classes\\CLSID\\";
    v4 = 167LL;
    v5 = SubKey;
    v6 = 2147483646LL;
    while ( v6 )
    {
      if ( *v3 )
      {
        *v5++ = *v3++;
        --v6;
        if ( --v4 )
          continue;
      }
      if ( !v4 )
        return (unsigned int)-2147024774;
      break;
    }
    *v5 = 0;
    v7 = StringCchCatW(SubKey, 167LL, sz);
    if ( v7 >= 0 )
    {
      hKey = 0LL;
      if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) )
      {
        return (unsigned int)ResultFromKnownLastError();
      }
      else
      {
        v7 = SHLoadRegUIStringW(hKey, L"DisplayName", a2, 200LL);
        RegCloseKey(hKey);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
