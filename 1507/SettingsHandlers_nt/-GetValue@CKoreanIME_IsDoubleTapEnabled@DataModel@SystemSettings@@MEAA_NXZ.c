/*
 * XREFs of ?GetValue@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180014460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::GetValue(
        SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 27) + 9LL);
}
