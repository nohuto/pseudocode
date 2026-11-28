/*
 * XREFs of ??_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005BE40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005BE78 (--1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioDefCacheWrapper *__fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vector deleting destructor'(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioDefCacheWrapper::~CScenarioDefCacheWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
