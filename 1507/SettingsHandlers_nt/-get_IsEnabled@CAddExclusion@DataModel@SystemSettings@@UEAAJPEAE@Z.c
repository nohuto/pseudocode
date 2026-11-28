/*
 * XREFs of ?get_IsEnabled@CAddExclusion@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801E27A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsExclusionEnabled@CDataLayerBase@@QEAAEXZ @ 0x1801E2250 (-IsExclusionEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAddExclusion::get_IsEnabled(
        SystemSettings::DataModel::CAddExclusion *this,
        bool *a2)
{
  *a2 = CDataLayerBase::IsExclusionEnabled(this);
  return 0LL;
}
