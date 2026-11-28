/*
 * XREFs of ??1CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180068D8C
 * Callers:
 *     _SystemSettings::DataModel::CEthernetAdapterProperties::_CEthernetAdapterProperties_::_1_::dtor$0 @ 0x180068D63 (_SystemSettings--DataModel--CEthernetAdapterProperties--_CEthernetAdapterProperties_--_1_--dtor$.c)
 *     _SystemSettings::DataModel::CWifiAdapterProperties::_CWifiAdapterProperties_::_1_::dtor$0 @ 0x18009A5FF (_SystemSettings--DataModel--CWifiAdapterProperties--_CWifiAdapterProperties_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::~CNetworkPropertyCollectionSetting(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this)
{
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
