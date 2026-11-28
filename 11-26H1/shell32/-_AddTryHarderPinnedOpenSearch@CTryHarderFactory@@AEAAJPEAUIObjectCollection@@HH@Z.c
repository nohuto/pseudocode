/*
 * XREFs of ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802F1B20
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18029AC20 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802F0348 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     CreateTryHarderItemInternet @ 0x1802F2F70 (CreateTryHarderItemInternet.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTryHarderFactory::_AddTryHarderPinnedOpenSearch(
        CTryHarderFactory *this,
        struct IObjectCollection *a2,
        int a3,
        int a4)
{
  int TryHarderItemInternet; // ebx
  int v8; // r14d
  unsigned int i; // edi
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v15[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszFirst[2088]; // [rsp+670h] [rbp+570h] BYREF

  TryHarderItemInternet = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_TryHarderPinnedOpenSearch) )
  {
    v8 = 1;
    for ( i = 0; (int)i <= a3; ++i )
    {
      if ( !v8 || TryHarderItemInternet < 0 || a4 > a3 )
        break;
      TryHarderItemInternet = StringCchPrintfW(v14, 0x104uLL, L"OpenSearch%d", i);
      if ( TryHarderItemInternet >= 0 )
      {
        if ( (int)SHRegGetStringEx(
                    HKEY_CURRENT_USER,
                    L"Software\\Policies\\Microsoft\\Windows\\Explorer",
                    v14,
                    2u,
                    pszFirst,
                    0x824u) >= 0
          && pszFirst[0] )
        {
          TryHarderItemInternet = StringCchPrintfW(v15, 0x104uLL, L"OpenSearchLabel%d", i);
          if ( TryHarderItemInternet >= 0
            && (int)SHRegGetStringEx(
                      HKEY_CURRENT_USER,
                      L"Software\\Policies\\Microsoft\\Windows\\Explorer",
                      v15,
                      2u,
                      psz,
                      0x104u) >= 0 )
          {
            StrTrimW(psz, Str);
            if ( psz[0] )
            {
              if ( (unsigned int)IsValidOpenSearchTemplate(pszFirst) )
              {
                v12 = 0LL;
                TryHarderItemInternet = CreateTryHarderItemInternet(
                                          8,
                                          (unsigned int)pszFirst,
                                          (unsigned int)psz,
                                          (unsigned int)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                                          (__int64)&v12);
                if ( TryHarderItemInternet >= 0 )
                {
                  TryHarderItemInternet = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(
                                            a2,
                                            v12);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                  v10 = a4 + 1;
                  if ( TryHarderItemInternet < 0 )
                    v10 = a4;
                  a4 = v10;
                }
              }
            }
          }
        }
        else
        {
          v8 = 0;
        }
      }
    }
  }
  return (unsigned int)TryHarderItemInternet;
}
