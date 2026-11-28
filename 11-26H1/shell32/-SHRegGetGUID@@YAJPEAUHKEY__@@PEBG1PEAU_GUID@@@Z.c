/*
 * XREFs of ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1801519C0
 * Callers:
 *     ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z @ 0x180151918 (-GetKnownFolderTarget@CKnownFoldersFilter@@QEAA-AU_GUID@@AEBU2@@Z.c)
 *     ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18058AB00 (-CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall SHRegGetGUID(HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue, LPCLSID pclsid)
{
  int ValueW; // ecx
  bool v9; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-88h] BYREF

  memset_0(sz, 0, 0x4EuLL);
  pcbData[0] = 78;
  ValueW = RegGetValueW(hkey, lpSubKey, lpValue, 2u, 0LL, sz, pcbData);
  if ( ValueW )
  {
    sz[0] = 0;
    v9 = ValueW < 0;
    if ( ValueW <= 0 )
      goto LABEL_5;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  v9 = ValueW < 0;
LABEL_5:
  if ( !v9 )
    return (unsigned int)CLSIDFromString(sz, pclsid);
  return (unsigned int)ValueW;
}
