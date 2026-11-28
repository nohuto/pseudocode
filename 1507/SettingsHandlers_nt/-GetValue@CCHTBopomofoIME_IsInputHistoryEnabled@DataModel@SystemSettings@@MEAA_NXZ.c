/*
 * XREFs of ?GetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x1801399E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::GetValue(CIMECommonLogic **this)
{
  return CIMECommonLogic::IsInputHistoryEnabled(this[27]);
}
