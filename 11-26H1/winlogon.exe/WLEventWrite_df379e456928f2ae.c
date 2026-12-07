/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall WLEventWrite(
        const struct _EVENT_DESCRIPTOR *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v4; // rbx
  const unsigned __int16 *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+20h] [rbp-48h] BYREF
  const unsigned __int16 *v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+3Ch] [rbp-2Ch]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+48h] [rbp-20h]
  int v14; // [rsp+4Ch] [rbp-1Ch]
  int v15; // [rsp+98h] [rbp+30h] BYREF

  v15 = a2;
  v4 = (const unsigned __int16 *)&unk_1400B9974;
  v5 = (const unsigned __int16 *)&unk_1400B9974;
  if ( a3 )
  {
    v5 = a3;
  }
  if ( a4 )
  {
    v4 = a4;
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Pended) )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    v6 = -1LL;
    UserData.Ptr = (ULONGLONG)&v15;
    v7 = -1LL;
    v9 = v5;
    do
    {
      ++v7;
    }
    while ( v5[v7] );
    v11 = 0;
    v10 = 2 * v7 + 2;
    v12 = v4;
    do
    {
      ++v6;
    }
    while ( v4[v6] );
    v14 = 0;
    v13 = 2 * v6 + 2;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Pended, 3u, &UserData);
  }
}
