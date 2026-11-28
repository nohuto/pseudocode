/*
 * XREFs of CheckSettingSyncEnabled @ 0x180569220
 * Callers:
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18051DDB8 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
 *     IsRoamingEnabled @ 0x18056950C (IsRoamingEnabled.c)
 * Callees:
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x180569420 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 */

char __fastcall CheckSettingSyncEnabled(int *a1, char a2)
{
  int OsSafeBootMode; // eax
  int v3; // ebx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  OsSafeBootMode = dword_180732298;
  v3 = 0;
  if ( !dword_180732298 )
  {
    OsSafeBootMode = GetOsSafeBootMode(&v7);
    if ( OsSafeBootMode && v7 )
    {
      dword_180732298 = 1;
LABEL_7:
      v3 = 6;
      goto LABEL_15;
    }
    OsSafeBootMode = 2;
    dword_180732298 = 2;
  }
  if ( OsSafeBootMode == 1 )
    goto LABEL_7;
  OsSafeBootMode = _GetCachedProfileType(&v7);
  if ( OsSafeBootMode >= 0 )
  {
    LOBYTE(OsSafeBootMode) = v7;
    if ( (v7 & 4) != 0 )
    {
      v3 = 3;
    }
    else if ( (v7 & 1) != 0 )
    {
      v3 = 4;
    }
    else
    {
      LOBYTE(OsSafeBootMode) = v7 & 2;
      if ( (v7 & 2) != 0 )
        v3 = 5;
    }
  }
LABEL_15:
  if ( !a2 && !v3 )
  {
    OsSafeBootMode = SettingSync_IsAllowedByGroupPolicy(0LL);
    if ( !OsSafeBootMode )
    {
      OsSafeBootMode = SettingSync_IsAllowedByGroupPolicy(1LL);
      if ( !OsSafeBootMode )
        v3 = 2;
    }
  }
  *a1 = v3;
  return OsSafeBootMode;
}
