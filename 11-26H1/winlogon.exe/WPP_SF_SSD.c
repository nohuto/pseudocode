/*
 * XREFs of WPP_SF_SSD
 * Callers:
 *     ?CallNotificationSubscriber@@YAKPEAU_NOTIFICATION_COMPONENT@@W4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@PEAG3@Z
 *     ?GetSubscriberDisplayName@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@@Z
 *     ?RecordLastLogoffEndTime@@YAXXZ
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const char *a5, ...)
{
  const char *v5; // r11
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // zf
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = 10LL;
  v7 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
    {
      v10 = *(_WORD *)&a5[2 * v8++ + 2] == 0;
    }
    while ( !v10 );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a5 )
  {
    v5 = L"NULL";
  }
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
    {
      v10 = *(_WORD *)&a4[2 * v7++ + 2] == 0;
    }
    while ( !v10 );
    v6 = 2 * v7 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v6, (__int64)v5, v9, va, 4LL, 0LL);
}
