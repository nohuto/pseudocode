/*
 * XREFs of ??1?$CTSmartPtr@U_TOKEN_USER@@VCTContainer_PolicyLocalMem@@@@QEAA@XZ @ 0x18016F404
 * Callers:
 *     _SystemSettings::DataModel::CMachineLockSingleton::CMachineLockSingleton_::_1_::dtor$1 @ 0x1800162AC (_SystemSettings--DataModel--CMachineLockSingleton--CMachineLockSingleton_--_1_--dtor$1.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$5 @ 0x180171103 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180171103.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$43 @ 0x18017113F (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18017113F.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$44 @ 0x18017114B (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_18017114B.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$49 @ 0x180171187 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180171187.c)
 *     _SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork_::_1_::dtor$50 @ 0x180171193 (_SystemSettings--WorkplaceHandlers--CCorpDeviceManagementEnrollmentCollection--DoGe_ea_180171193.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$0 @ 0x1801725AC (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$14 @ 0x1801725C4 (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$14.c)
 *     _SystemSettings::WorkplaceHandlers::GetUserSidFromToken_::_1_::dtor$15 @ 0x1801725D0 (_SystemSettings--WorkplaceHandlers--GetUserSidFromToken_--_1_--dtor$15.c)
 *     _SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue_::_1_::dtor$0 @ 0x1801C1E3B (_SystemSettings--DataModel--CPicturePasswordSetting--GetNamedValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue_::_1_::dtor$1 @ 0x1801C1E47 (_SystemSettings--DataModel--CPicturePasswordSetting--GetNamedValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPicturePasswordSetting::GetNamedValue_::_1_::dtor$2 @ 0x1801C1E53 (_SystemSettings--DataModel--CPicturePasswordSetting--GetNamedValue_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>::~CTSmartPtr<_TOKEN_USER,CTContainer_PolicyLocalMem>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
