/*
 * XREFs of SHRegGetGUID @ 0x180076E0C
 * Callers:
 *     ?CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180012050 (-CSyncStatusHandler_InitTestIntegrationManager@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073054 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HRESULT __fastcall SHRegGetGUID(HKEY hkey, LPCWSTR lpSubKey, LPCWSTR lpValue, LPCLSID pclsid)
{
  HRESULT result; // eax
  bool v9; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-98h] BYREF
  OLECHAR sz; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v12[78]; // [rsp+52h] [rbp-86h] BYREF

  sz = 0;
  memset_0(v12, 0, 0x4CuLL);
  pcbData[0] = 78;
  result = RegGetValueW(hkey, lpSubKey, lpValue, 2u, 0LL, &sz, pcbData);
  v9 = result < 0;
  if ( result )
  {
    sz = 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v9 = result < 0;
    }
  }
  if ( !v9 )
    return CLSIDFromString(&sz, pclsid);
  return result;
}
