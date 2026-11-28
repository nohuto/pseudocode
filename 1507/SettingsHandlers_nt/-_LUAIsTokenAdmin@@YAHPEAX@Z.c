/*
 * XREFs of ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180255F68
 * Callers:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x180006B20 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     LUAIsUserUACAdmin @ 0x180256184 (LUAIsUserUACAdmin.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     CreateWellKnownSid_0 @ 0x18000DDD8 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x180012072 (CheckTokenMembership_0.c)
 */

_BOOL8 __fastcall _LUAIsTokenAdmin(void *a1)
{
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid; // [rsp+24h] [rbp-74h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  if ( DuplicateToken(a1, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      CheckTokenMembership_0(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
