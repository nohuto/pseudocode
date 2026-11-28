/*
 * XREFs of ??_ECVPNProxyAutomaticDetection@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B2890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProxyAutomaticDetection@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B26A4 (--1CProxyAutomaticDetection@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CVPNProxyAutomaticDetection *__fastcall SystemSettings::DataModel::CVPNProxyAutomaticDetection::`vector deleting destructor'(
        SystemSettings::DataModel::CVPNProxyAutomaticDetection *this,
        char a2)
{
  SystemSettings::DataModel::CProxyAutomaticDetection::~CProxyAutomaticDetection(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
