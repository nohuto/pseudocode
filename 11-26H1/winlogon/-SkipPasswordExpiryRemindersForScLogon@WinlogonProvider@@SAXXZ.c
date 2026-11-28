/*
 * XREFs of ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x140051B14
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14002C1C0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140039900 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

void WinlogonProvider::SkipPasswordExpiryRemindersForScLogon(void)
{
  const struct _tlgProvider_t *v0; // rax
  __int64 v1; // r9
  __int64 v2; // [rsp+30h] [rbp-28h] BYREF
  __int128 v3; // [rsp+38h] [rbp-20h] BYREF

  RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
  v3 = g_TSActivityId;
  RtlReleaseResource(&g_TSActivityIdLock);
  v0 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v0 > 5u && tlgKeywordOn((__int64)v0, 0x400000000000LL) )
  {
    v2 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v1,
      byte_1400CB00C,
      (const GUID *)&v3,
      v1,
      (__int64)&v2);
  }
}
