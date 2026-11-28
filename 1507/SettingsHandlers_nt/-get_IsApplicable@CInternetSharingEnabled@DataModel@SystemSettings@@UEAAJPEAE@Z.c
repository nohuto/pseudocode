/*
 * XREFs of ?get_IsApplicable@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180013660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingEnabled::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingEnabled *this,
        unsigned __int8 *a2)
{
  *a2 = BYTE5(qword_18037104C);
  return 0LL;
}
