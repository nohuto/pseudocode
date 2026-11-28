/*
 * XREFs of LUAIsAdminAndIsOSSilentElevationOn @ 0x180040848
 * Callers:
 *     ?IsAdmin@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18003D614 (-IsAdmin@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180140370 (-GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801DCDC0 (-_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     LUAGetUACPromptPolicy @ 0x180255FFC (LUAGetUACPromptPolicy.c)
 */

__int64 LUAIsAdminAndIsOSSilentElevationOn()
{
  int v0; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = LUAGetUACPromptPolicy(&v3, &v4);
  v1 = 0;
  if ( v0 >= 0 && v3 )
    return v4 <= 2;
  return v1;
}
