/*
 * XREFs of ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 * Callers:
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItemInternet
 */

__int64 __fastcall CTryHarderFactory::_AddTryHarderPinnedOpenSearch(
        CTryHarderFactory *this,
        struct IObjectCollection *a2,
        int a3,
        int a4)
{
  int v4; // ebx
  int v8; // r14d
  unsigned int i; // edi
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int16 v15[264]; // [rsp+460h] [rbp+360h] BYREF
  WCHAR pszFirst[2088]; // [rsp+670h] [rbp+570h] BYREF

  v4 = 0;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_TryHarderPinnedOpenSearch) )
  {
    v8 = 1;
    for ( i = 0; (int)i <= a3; ++i )
    {
      if ( !v8 || v4 < 0 || a4 > a3 )
      {
        break;
      }
      v4 = StringCchPrintfW(v14, 0x104uLL, L"OpenSearch%d", i);
      if ( v4 >= 0 )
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
          v4 = StringCchPrintfW(v15, 0x104uLL, L"OpenSearchLabel%d", i);
          if ( v4 >= 0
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
                v4 = CreateTryHarderItemInternet(
                       8u,
                       pszFirst,
                       psz,
                       (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
                       &v12);
                if ( v4 >= 0 )
                {
                  v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v12);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
                  v10 = a4 + 1;
                  if ( v4 < 0 )
                  {
                    v10 = a4;
                  }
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
  return (unsigned int)v4;
}
