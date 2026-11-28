/*
 * XREFs of ?get_IsEnabled@CDefenderRealTimeProtection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E4F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderRealTimeProtection::get_IsEnabled(
        SystemSettings::DataModel::CDefenderRealTimeProtection *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 46) != 0;
  return 0LL;
}
