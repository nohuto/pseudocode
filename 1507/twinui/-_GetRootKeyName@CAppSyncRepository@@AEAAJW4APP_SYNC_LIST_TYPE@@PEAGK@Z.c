/*
 * XREFs of ?_GetRootKeyName@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAGK@Z @ 0x18056A208
 * Callers:
 *     ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z @ 0x180569F78 (-_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z @ 0x18056A10C (-_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CAppSyncRepository::_GetRootKeyName(__int64 a1, int a2, wchar_t *a3)
{
  int v3; // edx
  const wchar_t *v5; // rax

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 2147549183LL;
      v5 = L"DEH";
    }
    else
    {
      v5 = (const wchar_t *)L"Local";
    }
  }
  else
  {
    v5 = L"Sync";
  }
  return StringCchPrintfW(a3, 121LL, L"%s\\%s", L"Software\\Microsoft\\Windows\\CurrentVersion\\AppSync", v5);
}
