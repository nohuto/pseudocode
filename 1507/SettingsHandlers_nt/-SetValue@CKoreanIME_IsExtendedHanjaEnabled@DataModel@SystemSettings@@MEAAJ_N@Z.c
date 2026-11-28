/*
 * XREFs of ?SetValue@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::SetValue(
        CKoreanIMEData **this,
        char a2)
{
  return CKoreanIMEData::SetExtendedHanjaEnabled(this[27], a2);
}
