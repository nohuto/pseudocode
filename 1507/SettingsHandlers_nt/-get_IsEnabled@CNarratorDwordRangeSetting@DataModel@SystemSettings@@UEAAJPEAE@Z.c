/*
 * XREFs of ?get_IsEnabled@CNarratorDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180034990
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18003403C (-_EnsureInitialized@CNarratorDwordRangeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800354E0 (-GetATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CNarratorDwordRangeSetting::_EnsureInitialized(this);
  *a2 = SystemSettings::DataModel::CInBoxATStateWatcher::GetATRunningState(*(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 8) + 56LL));
  return 0LL;
}
