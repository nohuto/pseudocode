/*
 * XREFs of ??_ECVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B2850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B2604 (--1CProxyAutomaticConfigScript@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *__fastcall SystemSettings::DataModel::CVPNProxyAutomaticConfigScript::`vector deleting destructor'(
        SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *this,
        char a2)
{
  SystemSettings::DataModel::CProxyAutomaticConfigScript::~CProxyAutomaticConfigScript(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
