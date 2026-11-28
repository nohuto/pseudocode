/*
 * XREFs of ?IsAdmin@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18003D614
 * Callers:
 *     ?get_IsApplicable@CLUAMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18003FEF0 (-get_IsApplicable@CLUAMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800404A0 (-get_IsEnabled@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800405E0 (-get_IsEnabled@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x180040848 (LUAIsAdminAndIsOSSilentElevationOn.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsAdmin(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        bool *a2)
{
  *a2 = (unsigned int)LUAIsAdminAndIsOSSilentElevationOn(this) != 0;
  return 0LL;
}
