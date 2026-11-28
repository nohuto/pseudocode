/*
 * XREFs of OnLogon @ 0x140042D54
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14009E4EC (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall OnLogon(__int64 a1, int a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250, 4u, 0LL, a1, a2, a3, a4, a5, a6, a7);
}
