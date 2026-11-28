/*
 * XREFs of ??_GCJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801312A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAA@XZ @ 0x18012E520 (--1CJapaneseIME_AdvancedOptions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CJapaneseIME_AdvancedOptions *__fastcall SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::`scalar deleting destructor'(
        SystemSettings::DataModel::CJapaneseIME_AdvancedOptions *this,
        char a2)
{
  SystemSettings::DataModel::CJapaneseIME_AdvancedOptions::~CJapaneseIME_AdvancedOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
