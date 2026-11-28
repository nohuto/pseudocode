/*
 * XREFs of ?get_IsEnabled@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A2470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::get_IsEnabled(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        unsigned __int8 *a2)
{
  int v2; // r8d
  unsigned __int8 v3; // al

  v2 = *((_DWORD *)this + 81);
  v3 = 0;
  if ( !v2 || v2 == 6 )
    v3 = 1;
  *a2 = v3;
  return 0LL;
}
