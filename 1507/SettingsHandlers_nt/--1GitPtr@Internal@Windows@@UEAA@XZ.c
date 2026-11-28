/*
 * XREFs of ??1GitPtr@Internal@Windows@@UEAA@XZ @ 0x18001E4E8
 * Callers:
 *     _SystemSettings::DataModel::CChangeUserType::CChangeUserType_::_1_::dtor$1 @ 0x1801BB482 (_SystemSettings--DataModel--CChangeUserType--CChangeUserType_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveUser::CRemoveUser_::_1_::dtor$1 @ 0x1801BBA62 (_SystemSettings--DataModel--CRemoveUser--CRemoveUser_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::_CChangeUserType_::_1_::dtor$1 @ 0x1801BC7A5 (_SystemSettings--DataModel--CChangeUserType--_CChangeUserType_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveUser::_CRemoveUser_::_1_::dtor$1 @ 0x1801BC935 (_SystemSettings--DataModel--CRemoveUser--_CRemoveUser_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$0 @ 0x1801DBF19 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$1 @ 0x1801DBF25 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$2 @ 0x1801DBF35 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$5 @ 0x1801DC327 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$6 @ 0x1801DC333 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$7 @ 0x1801DC343 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::GitPtr::~GitPtr(__int64 this)
{
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>(this);
}
