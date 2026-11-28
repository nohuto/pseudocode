/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BB30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::SetValue(
        CCHSPinyinIMEData **this,
        char a2)
{
  return CCHSPinyinIMEData::SetCloudCandidateEnabled(this[27], a2);
}
