/*
 * XREFs of OnLogoff @ 0x140041AB0
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14009E4EC (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 * Callees:
 *     <none>
 */

CLIENT_CALL_RETURN __fastcall OnLogoff(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  int v7; // [rsp+28h] [rbp-20h]

  v7 = dword_1400E15A8;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B0250, 0xBu, 0LL, a1, a2, v7, a4, a5);
}
