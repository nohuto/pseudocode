/*
 * XREFs of ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 * Callers:
 *     NtUserNotifyIMEStatus
 * Callees:
 *     ?SetConvMode@@YAXPEAUtagTHREADINFO@@K@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

void __fastcall xxxNotifyIMEStatus(struct tagWND *a1, int a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  int v5; // ebp
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // r8
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // edx
  __int64 v34; // rax
  __int64 *v35; // rax
  __int64 v36; // rcx
  int v37; // edx
  unsigned int v38; // ebx
  int v39; // edx
  int v40; // ecx
  __int64 v41; // r8
  __int64 UserSessionState; // rax

  v3 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  v5 = a3;
  if ( v3 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 20056) )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 20056);
      if ( *(struct tagWND **)(v12 + 136) == a1 )
      {
        v15 = *(_QWORD *)(W32GetUserSessionState(v12, v11, v13) + 15304);
        if ( v15 != *(_QWORD *)(*((_QWORD *)a1 + 5) + 208LL)
          || *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 15292) != a2
          || *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 15296) != v5 )
        {
          v17 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 208LL);
          *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 15304) = v17;
          if ( *(_QWORD *)(W32GetUserSessionState(v19, v18, v20) + 15304) )
          {
            *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 15292) = a2 != 0;
            *(_DWORD *)(W32GetUserSessionState(v25, v24, v26) + 15296) = v5;
            if ( *(_DWORD *)(W32GetUserSessionState(v28, v27, v29) + 15292) )
            {
              v33 = *(_DWORD *)(W32GetUserSessionState(v31, v30, v32) + 15296);
            }
            else
            {
              LOBYTE(v33) = 0;
            }
            SetConvMode((struct tagTHREADINFO *)v3, v33);
          }
          v34 = *(_QWORD *)(v3 + 472);
          if ( v34 )
          {
            v4 = *(_QWORD *)(v34 + 40);
          }
          v35 = *(__int64 **)(v3 + 496);
          v36 = *v35;
          v37 = *(_DWORD *)(v3 + 712) | *(_DWORD *)(*v35 + 16);
          if ( (v37 & 0x800) != 0 )
          {
            xxxCallHook(8LL, *(_QWORD *)a1, v4, 10LL);
          }
          v38 = *(_DWORD *)(W32GetUserSessionState(v36, v37, v23) + 15296);
          UserSessionState = W32GetUserSessionState(v40, v39, v41);
          NlsKbdSendIMENotification(*(unsigned int *)(UserSessionState + 15292), v38);
        }
      }
    }
  }
}
