/*
 * XREFs of ?SetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::SetValue(
        CKoreanIMEData **this,
        unsigned __int8 a2)
{
  return CKoreanIMEData::SetDoubleTapEnabled(this[27], a2);
}
