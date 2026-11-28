/*
 * XREFs of ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180170104
 * Callers:
 *     ??1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180009D78 (--1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?_Cleanup@CMachineLockSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x180018928 (-_Cleanup@CMachineLockSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ??1?$CTSmartPtr@U_TOKEN_USER@@VCTContainer_PolicyLocalMem@@@@QEAA@XZ @ 0x18016F404 (--1-$CTSmartPtr@U_TOKEN_USER@@VCTContainer_PolicyLocalMem@@@@QEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x180170C00 (-DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@.c)
 *     SystemSettings::WorkplaceHandlers::GetUserSidFromToken @ 0x180172444 (SystemSettings--WorkplaceHandlers--GetUserSidFromToken.c)
 *     ?GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C1CF0 (-GetNamedValue@CPicturePasswordSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ??_ECMachineLockSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D6530 (--_ECMachineLockSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTContainer_PolicyLocalMem::DestroyMem(void *a1)
{
  return LocalFree(a1) == 0LL;
}
