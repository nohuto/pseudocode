/*
 * XREFs of ??_ECResolveMSAccountError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BE410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC964 (--1CResolveMSAccountError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CResolveMSAccountError::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CResolveMSAccountError::~CResolveMSAccountError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
