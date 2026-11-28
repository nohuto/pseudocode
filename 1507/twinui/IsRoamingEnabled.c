/*
 * XREFs of IsRoamingEnabled @ 0x18056950C
 * Callers:
 *     IsAppSyncingOnAnyRemoteDevice @ 0x18051DF14 (IsAppSyncingOnAnyRemoteDevice.c)
 *     IsSettingSyncEnabled @ 0x18051E1A0 (IsSettingSyncEnabled.c)
 * Callees:
 *     CheckSettingSyncEnabled @ 0x180569220 (CheckSettingSyncEnabled.c)
 *     IsRoamingEnabledByCloud @ 0x180569388 (IsRoamingEnabledByCloud.c)
 *     GetSettingSyncPolicy @ 0x1805694BC (GetSettingSyncPolicy.c)
 */

char __fastcall IsRoamingEnabled(__int64 a1)
{
  char v1; // bl
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  CheckSettingSyncEnabled((int *)&v3, 0);
  v1 = 0;
  if ( !(_DWORD)v3 && IsRoamingEnabledByCloud() && (GetSettingSyncPolicy(&v3) < 0 || (v3 & 4) == 0) )
    return 1;
  return v1;
}
