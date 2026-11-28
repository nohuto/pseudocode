/*
 * XREFs of IsSettingSyncEnabled @ 0x18051E1A0
 * Callers:
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 *     AppSync_MarkAppAsUninstall @ 0x18051DE28 (AppSync_MarkAppAsUninstall.c)
 * Callees:
 *     GetBackupPolicy @ 0x18051DD2C (GetBackupPolicy.c)
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18051DDB8 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
 *     IsBackupAppDataEnabled @ 0x18051DF88 (IsBackupAppDataEnabled.c)
 *     IsRoamingEnabled @ 0x18056950C (IsRoamingEnabled.c)
 */

char __fastcall IsSettingSyncEnabled(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = HIDWORD(a1);
  v1 = 0;
  v4 = 0;
  if ( (!IsBackupAllowedByGroupPolicy((enum SETTINGSYNCREQUIREMENTSTATUS *)&v6)
     || (int)GetBackupPolicy((__int64)&v4) < 0
     || (v4 & 4) == 0 && (v4 & 0x10) == 0)
    && !v6
    || IsBackupAppDataEnabled(v2)
    || (unsigned __int8)IsRoamingEnabled() )
  {
    return 1;
  }
  return v1;
}
