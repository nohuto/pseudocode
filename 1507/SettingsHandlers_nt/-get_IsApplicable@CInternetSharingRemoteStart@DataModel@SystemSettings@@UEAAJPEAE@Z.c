/*
 * XREFs of ?get_IsApplicable@CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingRemoteStart::get_IsApplicable(
        SystemSettings::DataModel::CInternetSharingRemoteStart *this,
        bool *a2)
{
  bool v2; // al

  v2 = 0;
  if ( BYTE5(qword_18037104C) )
    v2 = (_BYTE)word_180371028 == 0;
  *a2 = v2;
  return 0LL;
}
