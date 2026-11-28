/*
 * XREFs of ?get_IsEnabled@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E27C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801E2250 (-IsExclusionEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::get_IsEnabled(
        SystemSettings::DataModel::CRemoveExclusion *this,
        bool *a2)
{
  bool IsExclusionEnabled; // bl

  IsExclusionEnabled = 0;
  if ( *((_BYTE *)this + 232) )
    IsExclusionEnabled = CDataLayerBase::IsExclusionEnabled(this);
  *a2 = IsExclusionEnabled;
  return 0LL;
}
