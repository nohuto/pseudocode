/*
 * XREFs of WPP_SF_SSD @ 0x1400311C0
 * Callers:
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z @ 0x140024FA0 (-GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z.c)
 *     ?RecordLastLogoffEndTime@@YAXXZ @ 0x14009333C (-RecordLastLogoffEndTime@@YAXXZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x140099C6C (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z @ 0x14009E4EC (-CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIEN.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  const char *v5; // r11
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // rax
  bool v9; // zf

  v5 = a5;
  v6 = 10LL;
  v7 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      v9 = *(_WORD *)&a5[2 * v8++ + 2] == 0;
    while ( !v9 );
  }
  if ( !a5 )
    v5 = L"NULL";
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
      v9 = *(_WORD *)&a4[2 * v7++ + 2] == 0;
    while ( !v9 );
    v6 = 2 * v7 + 2;
    v9 = a4 == 0LL;
  }
  if ( v9 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4, v6, v5);
}
