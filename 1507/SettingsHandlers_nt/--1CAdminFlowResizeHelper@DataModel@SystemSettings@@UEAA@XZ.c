/*
 * XREFs of ??1CAdminFlowResizeHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180078800
 * Callers:
 *     _SystemSettings::DataModel::CMbnUnblockPinSetting::_CMbnUnblockPinSetting_::_1_::dtor$1 @ 0x180078AD1 (_SystemSettings--DataModel--CMbnUnblockPinSetting--_CMbnUnblockPinSetting_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800EE1BF (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--CLanguageKeyboardLayo_ea_1800EE1BF.c)
 *     _SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::_CLanguageKeyboardLayoutSelection_::_1_::dtor$3 @ 0x1800EFC2E (_SystemSettings--DataModel--CLanguageKeyboardLayoutSelection--_CLanguageKeyboardLay_ea_1800EFC2E.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::CJoinCloudDomain_::_1_::dtor$1 @ 0x180185BC6 (_SystemSettings--DataModel--CJoinCloudDomain--CJoinCloudDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::CJoinDomain_::_1_::dtor$1 @ 0x180185C8E (_SystemSettings--DataModel--CJoinDomain--CJoinDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::CLeaveDomain_::_1_::dtor$1 @ 0x180185D56 (_SystemSettings--DataModel--CLeaveDomain--CLeaveDomain_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::CPCSystemRenamePC_::_1_::dtor$1 @ 0x180185FE6 (_SystemSettings--DataModel--CPCSystemRenamePC--CPCSystemRenamePC_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinCloudDomain::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18018638D (_SystemSettings--DataModel--CJoinCloudDomain--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CJoinDomain::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18018645D (_SystemSettings--DataModel--CJoinDomain--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLeaveDomain::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18018652D (_SystemSettings--DataModel--CLeaveDomain--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPCSystemRenamePC::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801866BD (_SystemSettings--DataModel--CPCSystemRenamePC--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::CAddDomainAccount_::_1_::dtor$1 @ 0x1801BB14F (_SystemSettings--DataModel--CAddDomainAccount--CAddDomainAccount_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::CChangeUserType_::_1_::dtor$2 @ 0x1801BB495 (_SystemSettings--DataModel--CChangeUserType--CChangeUserType_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveUser::CRemoveUser_::_1_::dtor$2 @ 0x1801BBA75 (_SystemSettings--DataModel--CRemoveUser--CRemoveUser_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddDomainAccount::_CAddDomainAccount_::_1_::dtor$1 @ 0x1801BC6F4 (_SystemSettings--DataModel--CAddDomainAccount--_CAddDomainAccount_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::_CChangeUserType_::_1_::dtor$2 @ 0x1801BC7B8 (_SystemSettings--DataModel--CChangeUserType--_CChangeUserType_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveUser::_CRemoveUser_::_1_::dtor$2 @ 0x1801BC948 (_SystemSettings--DataModel--CRemoveUser--_CRemoveUser_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddExclusion::CAddExclusion_::_1_::dtor$1 @ 0x1801E08C6 (_SystemSettings--DataModel--CAddExclusion--CAddExclusion_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveExclusion::CRemoveExclusion_::_1_::dtor$2 @ 0x1801E0B9C (_SystemSettings--DataModel--CRemoveExclusion--CRemoveExclusion_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CRemoveExclusion::_CRemoveExclusion_::_1_::dtor$2 @ 0x1801E0CD7 (_SystemSettings--DataModel--CRemoveExclusion--_CRemoveExclusion_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CAddExclusion::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801E0E5D (_SystemSettings--DataModel--CAddExclusion--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAdminFlowResizeHelper::~CAdminFlowResizeHelper(
        SystemSettings::DataModel::CAdminFlowResizeHelper *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring(this);
}
