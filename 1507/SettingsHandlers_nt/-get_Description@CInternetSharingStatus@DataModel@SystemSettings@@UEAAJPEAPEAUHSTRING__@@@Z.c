/*
 * XREFs of ?get_Description@CInternetSharingStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180075E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingStatus::get_Description(
        SystemSettings::DataModel::CInternetSharingStatus *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_Connections_InternetSharing_Status_PleaseWait",
           a2,
           a3);
}
