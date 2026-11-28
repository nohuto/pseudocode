/*
 * XREFs of ?HasDefault@CUserManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801C40B8
 * Callers:
 *     ?get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801D3C20 (-get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SystemSettings::DataModel::CUserManagerSingleton::HasDefault(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  return xmmword_180375130 != 0;
}
