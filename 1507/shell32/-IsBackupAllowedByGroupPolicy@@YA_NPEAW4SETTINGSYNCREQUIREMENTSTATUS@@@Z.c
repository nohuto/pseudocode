/*
 * XREFs of ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x180582308
 * Callers:
 *     IsBackupAppDataEnabled @ 0x180582378 (IsBackupAppDataEnabled.c)
 *     IsSettingSyncEnabled @ 0x1805823CC (IsSettingSyncEnabled.c)
 * Callees:
 *     sub_1805926C0 @ 0x1805926C0 (sub_1805926C0.c)
 *     sub_180592790 @ 0x180592790 (sub_180592790.c)
 */

bool __fastcall IsBackupAllowedByGroupPolicy(enum SETTINGSYNCREQUIREMENTSTATUS *a1)
{
  __int64 v2; // rdx
  int v3; // edi
  int v5; // [rsp+30h] [rbp+8h] BYREF

  SettingSync_IsAllowedByGroupPolicy(4LL);
  LOBYTE(v2) = (unsigned int)SettingSync_IsAllowedByGroupPolicy(16LL) == 0;
  sub_1805926C0(&v5, v2);
  v3 = v5;
  if ( !v5 && !(unsigned __int8)sub_180592790() )
    ++v3;
  if ( a1 )
    *(_DWORD *)a1 = v3;
  return v3 == 0;
}
