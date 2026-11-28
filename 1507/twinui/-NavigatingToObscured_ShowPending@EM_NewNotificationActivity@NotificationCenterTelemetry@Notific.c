/*
 * XREFs of ?NavigatingToObscured_ShowPending@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180064DF0
 * Callers:
 *     ?OnNewNotification@CActionCenterExperienceManager@@AEAAJXZ @ 0x1800682F4 (-OnNewNotification@CActionCenterExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::NavigatingToObscured_ShowPending(
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *this)
{
  __int64 v1; // r8
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *((_QWORD *)this + 6);
  v2 = *(const struct _TlgProvider_t **)(v1 + 40);
  if ( *(_DWORD *)v2 > 5u )
    TlgWrite(v2, &unk_18061FDE8, (LPCGUID)(v1 + 8), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
}
