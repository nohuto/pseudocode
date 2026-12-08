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

__int64 __fastcall OnDwmWindowNotificationClientRegistered(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  void *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *i; // rsi
  __int64 v13; // rdi
  int v14; // ebx
  void *v15; // rax
  __int64 v16; // rdi
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  void *v20; // rax
  __int64 v21; // rdx
  CHECKPOINT *v22; // rax
  void *v23; // rax
  __int64 UserSessionState; // rax

  if ( (_DWORD)a1 )
  {
    v2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20312);
    *(_DWORD *)(v2 + 48) |= 0x400u;
    if ( *(_QWORD *)(W32GetUserSessionState(v2, v3) + 20056) )
    {
      v5 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20056);
      if ( *(_QWORD *)(v5 + 144) )
      {
        v6 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 20056);
        v7 = **(_QWORD **)(v6 + 144);
        v9 = (void *)ReferenceDwmApiPort(v6, v8);
        DwmAsyncNotifyForegroundChange(v9, v7);
      }
    }
    v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20312) + 8LL) + 24LL);
    for ( i = *(__int64 **)(v11 + 112); i; i = (__int64 *)i[11] )
    {
      v13 = *i;
      v14 = *(_DWORD *)(i[5] + 28);
      v15 = (void *)ReferenceDwmApiPort(v11, v10);
      DwmAsyncChildStyleChange(v15, v13, -16, v14);
      v16 = *i;
      v17 = *(_DWORD *)(i[5] + 24);
      v20 = (void *)ReferenceDwmApiPort(v19, v18);
      DwmAsyncChildStyleChange(v20, v16, -20, v17);
      v22 = CHECKPOINT::Get((const struct tagWND *)i, v21);
      if ( v22 )
      {
        CHECKPOINT::SendNormalToDwm(v22, (const struct tagWND *)i);
      }
    }
    v23 = (void *)ReferenceDwmApiPort(v11, v10);
    DwmAsyncWindowNotificationsStateSynced(v23);
  }
  else
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    *(_DWORD *)(*(_QWORD *)(UserSessionState + 20312) + 48LL) &= ~0x400u;
  }
  return 0LL;
}
