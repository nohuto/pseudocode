/*
 * XREFs of ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180104C24
 * Callers:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1801017C0 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     SHLaunchPropSheet @ 0x18029B698 (SHLaunchPropSheet.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x1802FD344 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?OnDPIChanged@COperationStatusService@@AEAAX_J@Z @ 0x18033322C (-OnDPIChanged@COperationStatusService@@AEAAX_J@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18033A7CC (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

char IsPerMonitorAwareFileExplorerEnabled(void)
{
  int v0; // eax
  char v1; // bl
  DWORD v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  int v5; // [rsp+60h] [rbp+18h] BYREF

  v0 = dword_180717948;
  v1 = 1;
  if ( !dword_180717948 )
  {
    v4 = 0;
    v3 = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlightedFeatures",
            L"PerMonitorAwareFileExplorer",
            0x10010u,
            &v4,
            &v5,
            &v3) )
    {
      if ( v5 == 1 )
      {
        dword_180717948 = 1;
        return v1;
      }
      dword_180717948 = 2;
      return 0;
    }
    v0 = 1;
    dword_180717948 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
