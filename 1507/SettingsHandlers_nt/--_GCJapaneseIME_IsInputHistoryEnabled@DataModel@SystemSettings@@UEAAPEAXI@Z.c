/*
 * XREFs of ??_GCJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180131360
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012EA28 (--1CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled *__fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::~CJapaneseIME_IsInputHistoryEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
