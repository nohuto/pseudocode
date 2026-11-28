/*
 * XREFs of ??_ECSetupFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BE450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSetupFingerprintPassword@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BCA3C (--1CSetupFingerprintPassword@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSetupFingerprintPassword *__fastcall SystemSettings::DataModel::CSetupFingerprintPassword::`vector deleting destructor'(
        SystemSettings::DataModel::CSetupFingerprintPassword *this,
        char a2)
{
  SystemSettings::DataModel::CSetupFingerprintPassword::~CSetupFingerprintPassword(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
