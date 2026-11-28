/*
 * XREFs of ??_GCKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180131560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012F868 (--1CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *__fastcall SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::~CKoreanIME_IsDoubleTapEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
