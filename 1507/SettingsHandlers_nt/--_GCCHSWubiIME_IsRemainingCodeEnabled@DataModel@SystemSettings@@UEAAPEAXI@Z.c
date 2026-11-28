/*
 * XREFs of ??_GCCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180130C60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012BB68 (--1CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::~CCHSWubiIME_IsRemainingCodeEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
