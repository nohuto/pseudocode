/*
 * XREFs of ?Delete@CAppSyncRepository@@UEAAJPEBU_GUID@@@Z @ 0x180569970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Delete@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEBG@Z @ 0x180569C88 (-_Delete@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEBG@Z.c)
 */

__int64 __fastcall CAppSyncRepository::Delete(CAppSyncRepository *this, const struct _GUID *a2)
{
  __int64 v2; // rcx
  HRESULT v3; // ebx
  LPOLESTR v4; // rcx
  LPOLESTR lpsz; // [rsp+40h] [rbp+18h] BYREF

  lpsz = 0LL;
  v3 = StringFromCLSID(a2, &lpsz);
  if ( v3 >= 0 )
    v3 = CAppSyncRepository::_Delete(v2, 2LL, lpsz);
  v4 = lpsz;
  lpsz = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v3;
}
