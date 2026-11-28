/*
 * XREFs of IsBackupAppDataEnabled @ 0x18051DF88
 * Callers:
 *     IsSettingSyncEnabled @ 0x18051E1A0 (IsSettingSyncEnabled.c)
 * Callees:
 *     GetBackupPolicy @ 0x18051DD2C (GetBackupPolicy.c)
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18051DDB8 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
 */

char __fastcall IsBackupAppDataEnabled(__int64 a1)
{
  char v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = HIDWORD(a1);
  v1 = 0;
  v3 = 0;
  if ( (!IsBackupAllowedByGroupPolicy((enum SETTINGSYNCREQUIREMENTSTATUS *)&v5)
     || (int)GetBackupPolicy((__int64)&v3) < 0
     || (v3 & 4) == 0 && (v3 & 8) == 0)
    && !v5 )
  {
    return 1;
  }
  return v1;
}
