/*
 * XREFs of ??_ECCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180130FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012D140 (--1CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *__fastcall SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::~CCHTChangjieIME_IsAssociatedPhraseEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
