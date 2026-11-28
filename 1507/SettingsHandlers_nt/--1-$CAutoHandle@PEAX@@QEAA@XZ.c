/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180027EF4
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_CSingletonHelper_bool__::_1_::dtor$0 @ 0x18000A116 (_SystemSettings--DataModel--CSingletonHelper_bool_--_CSingletonHelper_bool__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_bool_::_CSingletonHelper_bool__::_1_::dtor$3 @ 0x18000A146 (_SystemSettings--DataModel--CSingletonHelper_bool_--_CSingletonHelper_bool__--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification_::_CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification__::_1_::dtor$0 @ 0x18000C10E (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--ColorNotifica.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification_::_CSingletonHelper_enum_SystemSettings::Personalization::ColorNotification__::_1_::dtor$3 @ 0x18000C13E (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--_ea_18000C13E.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_short_const_____ptr64_::_CSingletonHelper_unsigned_short_const_____ptr64__::_1_::dtor$0 @ 0x18000C1CA (_SystemSettings--DataModel--CSingletonHelper_unsigned_short_const_____ptr64_--_CSingletonHelper_.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_short_const_____ptr64_::_CSingletonHelper_unsigned_short_const_____ptr64__::_1_::dtor$3 @ 0x18000C1FA (_SystemSettings--DataModel--CSingletonHelper_unsigned_short_const_____ptr64_--_CSin_ea_18000C1FA.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent__::_1_::dtor$0 @ 0x18000C30E (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--AccountImageEvent_-.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent_::_CSingletonHelper_enum_SystemSettings::DataModel::AccountImageEvent__::_1_::dtor$3 @ 0x18000C33E (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--DataModel--Accoun_ea_18000C33E.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64__::_1_::dtor$0 @ 0x1800D89E6 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotifi.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64__::_1_::dtor$3 @ 0x1800D8A16 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--_ea_1800D8A16.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement_::_1_::dtor$2 @ 0x1801735D4 (_SystemSettings--WorkplaceHandlers--CEnrollmentProfileSetting--SyncManagement_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::_CSingletonHelper_unsigned_int__::_1_::dtor$0 @ 0x1801E3122 (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--_CSingletonHelper_unsigned_int__--_1.c)
 *     _SystemSettings::DataModel::CSingletonHelper_unsigned_int_::_CSingletonHelper_unsigned_int__::_1_::dtor$3 @ 0x1801E3152 (_SystemSettings--DataModel--CSingletonHelper_unsigned_int_--_CSingletonHelper_unsig_ea_1801E3152.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(__int64 a1)
{
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1);
}
