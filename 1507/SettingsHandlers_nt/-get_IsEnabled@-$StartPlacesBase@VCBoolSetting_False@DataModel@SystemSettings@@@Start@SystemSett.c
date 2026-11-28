/*
 * XREFs of ?get_IsEnabled@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoesTileExist@?$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@AEAA_NXZ @ 0x1801E9360 (-_DoesTileExist@-$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSett.c)
 */

__int64 __fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::get_IsEnabled(
        __int64 a1,
        CHAR *a2)
{
  bool DoesTileExist; // bl
  __int64 result; // rax

  DoesTileExist = 0;
  if ( !SHWindowsPolicy(&POLID_NoSetTaskbar, a2) )
    DoesTileExist = SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>::_DoesTileExist(a1);
  result = 0LL;
  *a2 = DoesTileExist;
  return result;
}
