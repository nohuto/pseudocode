/*
 * XREFs of ?OnDwmWindowNotificationClientRegistered@@YAJH@Z
 * Callers:
 *     NtUserDwmWindowNotificationsEnabled
 * Callees:
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?SendNormalToDwm@CHECKPOINT@@QEAAXPEBUtagWND@@@Z
 *     DwmAsyncChildStyleChange
 *     DwmAsyncNotifyForegroundChange
 *     DwmAsyncWindowNotificationsStateSynced
 */

__int64 __fastcall OnDwmWindowNotificationClientRegistered(int a1, int a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // edx
  __int64 v5; // r8
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 *i; // rsi
  __int64 v16; // rdi
  int v17; // ebx
  void *v18; // rax
  __int64 v19; // rdi
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  CHECKPOINT *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  void *v30; // rax
  __int64 UserSessionState; // rax

  if ( a1 )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312);
    *(_DWORD *)(v3 + 48) |= 0x400u;
    if ( *(_QWORD *)(W32GetUserSessionState(v3, v4, v5) + 20056) )
    {
      v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056);
      if ( *(_QWORD *)(v7 + 144) )
      {
        v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056);
        v10 = **(_QWORD **)(v9 + 144);
        v12 = (void *)ReferenceDwmApiPort(v9, v11);
        DwmAsyncNotifyForegroundChange(v12, v10);
      }
    }
    v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20312) + 8LL) + 24LL);
    for ( i = *(__int64 **)(v14 + 112); i; i = (__int64 *)i[11] )
    {
      v16 = *i;
      v17 = *(_DWORD *)(i[5] + 28);
      v18 = (void *)ReferenceDwmApiPort(v14, v13);
      DwmAsyncChildStyleChange(v18, v16, -16, v17);
      v19 = *i;
      v20 = *(_DWORD *)(i[5] + 24);
      v23 = (void *)ReferenceDwmApiPort(v22, v21);
      DwmAsyncChildStyleChange(v23, v19, -20, v20);
      v27 = CHECKPOINT::Get((const struct tagWND *)i, v24, v25, v26);
      if ( v27 )
      {
        CHECKPOINT::SendNormalToDwm(v27, (const struct tagWND *)i, v28, v29);
      }
    }
    v30 = (void *)ReferenceDwmApiPort(v14, v13);
    DwmAsyncWindowNotificationsStateSynced(v30);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(0, a2, a3);
    *(_DWORD *)(*(_QWORD *)(UserSessionState + 20312) + 48LL) &= ~0x400u;
  }
  return 0LL;
}
