/*
 * XREFs of ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@U_GUID@@PEAPEAUHKEY__@@@Z @ 0x18056A0AC
 * Callers:
 *     ?Add@CAppSyncRepository@@UEAAJPEBGW4APP_SYNC_DEH_OPERATION@@@Z @ 0x180569730 (-Add@CAppSyncRepository@@UEAAJPEBGW4APP_SYNC_DEH_OPERATION@@@Z.c)
 * Callees:
 *     ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z @ 0x180569F78 (-_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CAppSyncRepository::_GetPackageKey(__int64 a1, __int64 a2, const IID *a3, HKEY *a4)
{
  __int64 v5; // rcx
  int PackageKey; // ebx
  LPOLESTR v7; // rcx
  LPOLESTR lpsz; // [rsp+20h] [rbp-18h] BYREF

  lpsz = 0LL;
  PackageKey = StringFromCLSID(a3, &lpsz);
  if ( PackageKey >= 0 )
    PackageKey = CAppSyncRepository::_GetPackageKey(v5, 2LL, (char *)lpsz, a4);
  v7 = lpsz;
  lpsz = 0LL;
  CoTaskMemFree(v7);
  return (unsigned int)PackageKey;
}
