/*
 * XREFs of ??_GCOpenResolutionURL@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180039010
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenResolutionURL@DataModel@SystemSettings@@UEAA@XZ @ 0x180038990 (--1COpenResolutionURL@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COpenResolutionURL *__fastcall SystemSettings::DataModel::COpenResolutionURL::`scalar deleting destructor'(
        SystemSettings::DataModel::COpenResolutionURL *this,
        char a2)
{
  SystemSettings::DataModel::COpenResolutionURL::~COpenResolutionURL(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
