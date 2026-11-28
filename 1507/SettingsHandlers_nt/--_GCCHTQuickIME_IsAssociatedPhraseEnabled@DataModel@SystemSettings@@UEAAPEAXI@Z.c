/*
 * XREFs of ??_GCCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180131160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012DCE8 (--1CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *__fastcall SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::~CCHTQuickIME_IsAssociatedPhraseEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
