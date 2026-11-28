/*
 * XREFs of IsSettingSyncEnabled @ 0x1805823CC
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006B160 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetSettingSyncState@CPackageInformation@@AEAA_NXZ @ 0x1803D4484 (-_GetSettingSyncState@CPackageInformation@@AEAA_NXZ.c)
 * Callees:
 *     sub_18058227C @ 0x18058227C (sub_18058227C.c)
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x180582308 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
 *     IsBackupAppDataEnabled @ 0x180582378 (IsBackupAppDataEnabled.c)
 *     IsRoamingEnabled @ 0x1805929AC (IsRoamingEnabled.c)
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
     || (int)sub_18058227C((__int64)&v4) < 0
     || (v4 & 4) == 0 && (v4 & 0x10) == 0)
    && !v6
    || IsBackupAppDataEnabled(v2)
    || (unsigned __int8)IsRoamingEnabled() )
  {
    return 1;
  }
  return v1;
}
