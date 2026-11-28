/*
 * XREFs of ?s_IsLockPCEnabled@UserTileFlyout@@CA_NXZ @ 0x18030FABC
 * Callers:
 *     ?OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18030EA10 (-OnHosted@UserTileFlyout@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x18005C980 (SHRegGetBOOLWithREGSAM.c)
 *     ?_GetLegacyLockPolicy@@YAKXZ @ 0x18052F420 (-_GetLegacyLockPolicy@@YAKXZ.c)
 */

char UserTileFlyout::s_IsLockPCEnabled(void)
{
  char v0; // bl
  unsigned int LegacyLockPolicy; // eax
  unsigned int v2; // r9d
  int v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  if ( _GetLegacyLockPolicy )
    LegacyLockPolicy = _GetLegacyLockPolicy();
  else
    LegacyLockPolicy = -1;
  if ( LegacyLockPolicy == -1 && (LegacyLockPolicy = SHWindowsPolicy(&POLID_ShowLockOption), LegacyLockPolicy == -1) )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlyoutMenuSettings",
                (const WCHAR *)L"ShowLockOption",
                v2,
                &v4) >= 0
      && !v4 )
    {
      return v0;
    }
  }
  else if ( !LegacyLockPolicy )
  {
    return v0;
  }
  if ( !SHTestTokenMembership(0LL, 0x222u)
    && (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v4, 4, &v5)
    && v4 != 7 )
  {
    return 1;
  }
  return v0;
}
