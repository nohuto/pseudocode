/*
 * XREFs of ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ
 * Callers:
 *     ?CreateUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAKXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 */

void WinlogonProvider::CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting(void)
{
  const struct _tlgProvider_t *v0; // rax
  __int64 v1; // r9
  __int64 v2; // [rsp+30h] [rbp-28h] BYREF
  GUID v3; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0LL;
  WLGetTSActivityId(&v3);
  v0 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v0 > 5u && tlgKeywordOn((__int64)v0, 0x400000000000LL) )
  {
    v2 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v1,
      byte_1400CA9FC,
      &v3,
      v1,
      (__int64)&v2);
  }
}
