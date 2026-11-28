/*
 * XREFs of ?_GetLegacyLockPolicy@@YAKXZ @ 0x18052F420
 * Callers:
 *     ?s_IsLockPCEnabled@UserTileFlyout@@CA_NXZ @ 0x18030FABC (-s_IsLockPCEnabled@UserTileFlyout@@CA_NXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 _GetLegacyLockPolicy(void)
{
  unsigned int v0; // esi
  const WCHAR **v1; // rbx
  int v2; // edi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = -1;
  v1 = (const WCHAR **)&unk_1806AA218;
  v2 = 0;
  while ( SHRegGetDWORDW((HKEY)*v1, v1[1], (const WCHAR *)L"DisableLockWorkstation", &v4) < 0 || !v4 )
  {
    ++v2;
    v1 += 2;
    if ( (unsigned __int64)v2 >= 3 )
      return v0;
  }
  return 0;
}
