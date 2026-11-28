/*
 * XREFs of ??_ECGlobalProxyManualProxyAddress@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A4790
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProxyManualProxyAddress@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B2724 (--1CProxyManualProxyAddress@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CGlobalProxyManualProxyAddress *__fastcall SystemSettings::DataModel::CGlobalProxyManualProxyAddress::`vector deleting destructor'(
        SystemSettings::DataModel::CGlobalProxyManualProxyAddress *this,
        char a2)
{
  SystemSettings::DataModel::CProxyManualProxyAddress::~CProxyManualProxyAddress(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
