/*
 * XREFs of ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KPEBG1@Z @ 0x14009F4A8
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140041C64 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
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
  _QWORD v8[3]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  int v10; // [rsp+3Ch] [rbp-2Ch]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]
  int v13; // [rsp+4Ch] [rbp-1Ch]
  int v14; // [rsp+98h] [rbp+30h] BYREF

  v14 = a2;
  v4 = (const unsigned __int16 *)&unk_1400B9974;
  v5 = (const unsigned __int16 *)&unk_1400B9974;
  if ( a3 )
    v5 = a3;
  if ( a4 )
    v4 = a4;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_NotifySubscriber_Pended) )
  {
    v8[1] = 4LL;
    v6 = -1LL;
    v8[0] = &v14;
    v7 = -1LL;
    v8[2] = v5;
    do
      ++v7;
    while ( v5[v7] );
    v10 = 0;
    v9 = 2 * v7 + 2;
    v11 = v4;
    do
      ++v6;
    while ( v4[v6] );
    v13 = 0;
    v12 = 2 * v6 + 2;
    EtwEventWrite(g_TraceRegHandle, &WLEvt_NotifySubscriber_Pended, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
}
