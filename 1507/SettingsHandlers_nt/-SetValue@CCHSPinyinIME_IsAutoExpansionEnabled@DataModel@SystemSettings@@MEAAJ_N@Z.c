/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  return CCHSPinyinIMEData::SetAutoExpansionEnabled(this[27], a2);
}
