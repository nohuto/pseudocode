/*
 * XREFs of IsSettingSyncEnabledSkipUserPolicyCheck @ 0x1802428FC
 * Callers:
 *     ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801778B4 (-_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     IsRoamingEnabled @ 0x1802428B4 (IsRoamingEnabled.c)
 * Callees:
 *     CheckSettingSyncEnabled @ 0x180242678 (CheckSettingSyncEnabled.c)
 *     IsRoamingEnabledByCloud @ 0x180242738 (IsRoamingEnabledByCloud.c)
 */

bool __fastcall IsSettingSyncEnabledSkipUserPolicyCheck(int *a1, char a2)
{
  int v3; // edi
  int v5; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v5) = a2;
  CheckSettingSyncEnabled(&v5, a2);
  v3 = v5;
  if ( !v5 )
    v3 = !IsRoamingEnabledByCloud();
  if ( a1 )
    *a1 = v3;
  return v3 == 0;
}
