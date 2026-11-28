/*
 * XREFs of ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18051DDB8
 * Callers:
 *     IsBackupAppDataEnabled @ 0x18051DF88 (IsBackupAppDataEnabled.c)
 *     IsSettingSyncEnabled @ 0x18051E1A0 (IsSettingSyncEnabled.c)
 * Callees:
 *     CheckSettingSyncEnabled @ 0x180569220 (CheckSettingSyncEnabled.c)
 *     IsBackupEnabledByCloud @ 0x1805692F0 (IsBackupEnabledByCloud.c)
 */

bool __fastcall IsBackupAllowedByGroupPolicy(enum SETTINGSYNCREQUIREMENTSTATUS *a1)
{
  __int64 v2; // rdx
  int v3; // edi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  SettingSync_IsAllowedByGroupPolicy(4LL);
  LOBYTE(v2) = (unsigned int)SettingSync_IsAllowedByGroupPolicy(16LL) == 0;
  CheckSettingSyncEnabled(&v5, v2);
  v3 = v5;
  if ( !v5 && !(unsigned __int8)IsBackupEnabledByCloud() )
    ++v3;
  if ( a1 )
    *(_DWORD *)a1 = v3;
  return v3 == 0;
}
