/*
 * XREFs of IsAppSyncingOnAnyRemoteDevice @ 0x18051DF14
 * Callers:
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     IsCollectionEnabled @ 0x18051DFDC (IsCollectionEnabled.c)
 *     IsCollectionSyncingOnAnyRemoteDevice @ 0x18051E0C0 (IsCollectionSyncingOnAnyRemoteDevice.c)
 *     IsRoamingEnabled @ 0x18056950C (IsRoamingEnabled.c)
 */

char IsAppSyncingOnAnyRemoteDevice()
{
  char v0; // bl
  __int64 v1; // rcx
  __int64 v2; // rdx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( (unsigned __int8)IsRoamingEnabled()
    && (unsigned __int8)IsCollectionEnabled()
    && (v4 = 0, (int)IsCollectionSyncingOnAnyRemoteDevice(v1, &v4) >= 0)
    && (WinSqmSetDWORD(0LL, 11872LL, v4 != 0), v4) )
  {
    v0 = 1;
    v2 = 11827LL;
  }
  else
  {
    v2 = 11828LL;
  }
  WinSqmIncrementDWORD(0LL, v2, 1LL);
  return v0;
}
