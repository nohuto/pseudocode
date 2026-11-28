/*
 * XREFs of ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x18002EFA0
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x18008B000 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18002F8F4 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::EnsureSingleBrowserIsTheDefault(CBrowserRegistryCache *this)
{
  int DefaultBrowserProgIdsAndAppId; // ebx
  void *v2; // rdi
  __int64 v4; // rbp
  __int64 v5; // rsi
  int v6; // edx
  int v7; // ecx
  bool v8; // al
  int v9; // r14d
  int v10; // eax
  LPVOID pv; // [rsp+40h] [rbp-D8h] BYREF
  void *v12; // [rsp+48h] [rbp-D0h]
  unsigned __int16 v13[2][39]; // [rsp+50h] [rbp-C8h] BYREF

  DefaultBrowserProgIdsAndAppId = CBrowserRegistryCache::EnsureCache(&g_BrowserRegistryCache, 0);
  if ( DefaultBrowserProgIdsAndAppId >= 0 )
  {
    v12 = 0LL;
    v2 = 0LL;
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_BrowserRegistryCache);
    if ( qword_180716FC8 == 1 )
    {
      pv = 0LL;
      v4 = *(_QWORD *)::pv;
      CoTaskMemFree(0LL);
      v5 = -1LL;
      DefaultBrowserProgIdsAndAppId = GetDefaultBrowserProgIdsAndAppId(
                                        (unsigned __int16 (*)[2][39])v13,
                                        (unsigned __int16 **)&pv);
      v8 = 1;
      if ( DefaultBrowserProgIdsAndAppId < 0 )
      {
        v9 = 0;
        do
        {
          v7 = v9;
          if ( (unsigned __int64)v9 >= 2 )
            break;
          v8 = CompareStringOrdinal(v13[v9], -1, (LPCWCH)(78LL * v9 + v4 + 520), -1, 1) == 2;
          ++v9;
        }
        while ( v8 );
      }
      if ( DefaultBrowserProgIdsAndAppId == -2147024894 )
        DefaultBrowserProgIdsAndAppId = 0;
      if ( DefaultBrowserProgIdsAndAppId >= 0 && !v8 )
      {
        do
          ++v5;
        while ( *(_WORD *)(v4 + 2 * v5) );
        v10 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v4, v5);
        v2 = v12;
        DefaultBrowserProgIdsAndAppId = v10;
      }
      CoTaskMemFree(pv);
    }
    LeaveCriticalSection(&g_BrowserRegistryCache);
    if ( v2 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc,
                           v2,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           0) )
      {
        return (unsigned int)-2147483638;
      }
      else
      {
        CoTaskMemFree(v2);
        return (unsigned int)ResultFromKnownLastError();
      }
    }
  }
  return (unsigned int)DefaultBrowserProgIdsAndAppId;
}
