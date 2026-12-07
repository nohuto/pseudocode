/*
 * XREFs of ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 */

void __fastcall CInputConfig::zzzOnDisplayStateChange(CInputConfig *this, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8

  UserSessionState = W32GetUserSessionState(this, a2, a3);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  if ( *((_BYTE *)this + 1504) )
  {
    CInputConfig::_CreateLegacyInputSpace(this, v5, v6);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  CInputConfig::_zzzNotifyExternalComponents(this, v7, v8);
}
