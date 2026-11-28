/*
 * XREFs of ?GetValue@FindMyDeviceBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801EADD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::FindMyDeviceBooleanSetting::GetValue(
        SystemSettings::DataModel::FindMyDeviceBooleanSetting *this)
{
  return GetFindMyDeviceSwitch();
}
