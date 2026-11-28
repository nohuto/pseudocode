/*
 * XREFs of ?get_Type@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAW4SettingType@23@@Z @ 0x180013500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::get_Type(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        enum SystemSettings::DataModel::SettingType *a2)
{
  *(_DWORD *)a2 = 5;
  return 0LL;
}
