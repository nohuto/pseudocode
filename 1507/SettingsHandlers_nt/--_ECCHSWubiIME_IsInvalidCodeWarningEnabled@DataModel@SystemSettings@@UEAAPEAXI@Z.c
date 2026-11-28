/*
 * XREFs of ??_ECCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180130C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012B9D0 (--1CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::~CCHSWubiIME_IsInvalidCodeWarningEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
