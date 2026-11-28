/*
 * XREFs of ?GetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180014450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::GetValue(
        SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 28) + 4LL);
}
