/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KKPEBG@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 *     ?LogConnectToSubscriberFailure@@YAXKW4WLNOTIFICATION_ID@@PEAG@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWrite(const struct _EVENT_DESCRIPTOR *a1, int a2, int a3, const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // rbx
  __int64 v5; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-40h] BYREF
  int *v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  const unsigned __int16 *v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+4Ch] [rbp-14h]
  int v12; // [rsp+78h] [rbp+18h] BYREF
  int v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  v4 = (const unsigned __int16 *)&unk_1400B9974;
  if ( a4 )
  {
    v4 = a4;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed) )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v12;
    v7 = &v13;
    v5 = -1LL;
    v8 = 4LL;
    v9 = v4;
    do
    {
      ++v5;
    }
    while ( v4[v5] );
    v10 = 2 * v5 + 2;
    v11 = 0;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Failed, 3u, &UserData);
  }
}
