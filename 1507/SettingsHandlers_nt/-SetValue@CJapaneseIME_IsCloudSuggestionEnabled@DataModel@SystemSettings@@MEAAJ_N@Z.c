/*
 * XREFs of ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::SetValue(
        CJapaneseIMEData **this,
        bool a2)
{
  return CJapaneseIMEData::SetCloudSuggestionEnabled(this[28], a2);
}
