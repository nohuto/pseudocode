/*
 * XREFs of ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801DCDC0
 * Callers:
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C20A0 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D93D8 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801D98E0 (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x180040848 (LUAIsAdminAndIsOSSilentElevationOn.c)
 *     LUAIsUserUACAdmin @ 0x180256184 (LUAIsUserUACAdmin.c)
 */

void __fastcall SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  SystemSettings::DataModel::CUserManagerSingleton *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  if ( !byte_18037525B )
  {
    if ( (unsigned int)LUAIsAdminAndIsOSSilentElevationOn() )
    {
      *(_WORD *)&word_18037525C = 257;
    }
    else
    {
      LUAIsUserUACAdmin(&v1);
      *(&word_18037525C + 1) = 0;
      word_18037525C = (_DWORD)v1 != 0;
    }
    byte_18037525B = 1;
  }
}
