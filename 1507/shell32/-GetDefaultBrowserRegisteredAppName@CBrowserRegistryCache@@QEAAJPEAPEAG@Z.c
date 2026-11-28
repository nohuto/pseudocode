/*
 * XREFs of ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803D0684
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18008B000 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18002F8F4 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x18002FB60 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::GetDefaultBrowserRegisteredAppName(CBrowserRegistryCache *this, char **a2)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  const WCHAR *v9; // r8
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E8h]
  LPCWCH lpString2; // [rsp+30h] [rbp-D8h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v14[2][39]; // [rsp+40h] [rbp-C8h] BYREF

  *a2 = 0LL;
  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache((_RTL_RUN_ONCE *)&g_BrowserRegistryCache, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    lpString2 = 0LL;
    CoTaskMemFree(0LL);
    DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                      (unsigned __int16 (*)[2][39])v14,
                                      (unsigned __int16 **)&lpString2);
    v4 = 0;
    if ( DefaultBrowserProgIdsAndAppId >= 0 )
    {
      v5 = 0LL;
      do
      {
        if ( *a2 || v4 >= (unsigned __int64)qword_180716FC8 )
          break;
        lpString1 = 0LL;
        CoTaskMemFree(0LL);
        DefaultBrowserProgIdsAndAppId = _GetAppIdFromProgId(
                                          (const unsigned __int16 *)(*(_QWORD *)((char *)pv + v5) + 520LL + 78LL * v4),
                                          (unsigned __int16 **)&lpString1);
        if ( DefaultBrowserProgIdsAndAppId >= 0 && CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
        {
          v8 = -1LL;
          v9 = *(const WCHAR **)((char *)pv + v5);
          do
            ++v8;
          while ( v9[v8] );
          DefaultBrowserProgIdsAndAppId = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v9, v8, bIgnoreCase, a2);
        }
        CoTaskMemFree((LPVOID)lpString1);
        ++v4;
        v5 += 8LL;
      }
      while ( DefaultBrowserProgIdsAndAppId >= 0 );
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    CoTaskMemFree((LPVOID)lpString2);
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
