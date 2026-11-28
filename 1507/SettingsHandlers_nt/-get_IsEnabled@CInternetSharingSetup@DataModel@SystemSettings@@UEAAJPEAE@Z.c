/*
 * XREFs of ?get_IsEnabled@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180076050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSetup::get_IsEnabled(
        SystemSettings::DataModel::CInternetSharingSetup *this,
        bool *a2)
{
  *a2 = BYTE4(qword_18037104C) == 0;
  return 0LL;
}
