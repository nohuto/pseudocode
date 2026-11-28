/*
 * XREFs of IsBackupAppDataEnabled @ 0x180582378
 * Callers:
 *     IsSettingSyncEnabled @ 0x1805823CC (IsSettingSyncEnabled.c)
 * Callees:
 *     sub_18058227C @ 0x18058227C (sub_18058227C.c)
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x180582308 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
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
     || (int)sub_18058227C((__int64)&v3) < 0
     || (v3 & 4) == 0 && (v3 & 8) == 0)
    && !v5 )
  {
    return 1;
  }
  return v1;
}
