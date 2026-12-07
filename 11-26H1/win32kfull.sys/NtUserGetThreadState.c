/*
 * XREFs of NtUserGetThreadState
 * Callers:
 *     <none>
 * Callees:
 *     _GetQueueStatus
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

ULONG_PTR NtUserGetThreadState(ULONG UserThreadState)
{
  ULONG_PTR TID; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rsi
  ULONG v9; // ebx
  ULONG v10; // ebx
  ULONG v11; // ebx
  ULONG v12; // ebx
  ULONG v13; // ebx
  ULONG v14; // ebx
  ULONG_PTR *v15; // rax
  ULONG v16; // ebx
  ULONG v17; // ebx
  ULONG v18; // ebx
  ULONG v19; // ebx
  ULONG v20; // ebx
  ULONG v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ecx
  HANDLE v25; // rbx
  __int64 v26; // r8

  if ( UserThreadState == 14 )
  {
    return 1LL;
  }
  TID = 0LL;
  v4 = EnterSharedCrit(0LL, 1LL);
  v8 = (_QWORD *)v4;
  if ( (int)UserThreadState <= 8 )
  {
    if ( UserThreadState == 8 )
    {
      v6 = *(_QWORD *)(v4 + 544);
      if ( v6 )
      {
        if ( *(_QWORD *)(v6 + 32) )
        {
          v5 = 1LL;
        }
        else
        {
          v5 = 4LL;
          if ( (*(_DWORD *)(v6 + 84) & 0x300) == 0 )
          {
            v5 = 2LL;
          }
        }
        TID = v5 | 8;
        if ( (*(_DWORD *)(v6 + 84) & 1) == 0 )
        {
          TID = v5;
        }
      }
      goto LABEL_54;
    }
    if ( UserThreadState )
    {
      v9 = UserThreadState - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                v14 = v13 - 1;
                if ( v14 )
                {
                  if ( v14 == 1 )
                  {
                    TID = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 568LL);
                  }
                }
                else
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 8632);
                  TID = *(int *)(v8[60] + 4LL);
                }
              }
              else
              {
                LOBYTE(TID) = (GetQueueStatus(7295LL, v5) & 5) != 0;
              }
              goto LABEL_54;
            }
            v15 = *(ULONG_PTR **)(v4 + 824);
          }
          else
          {
            v15 = *(ULONG_PTR **)(v4 + 816);
          }
          if ( v15 )
          {
            TID = *v15;
          }
          goto LABEL_54;
        }
        v6 = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 128LL);
      }
      else
      {
        v6 = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 144LL);
      }
    }
    else
    {
      v6 = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 136LL);
    }
    if ( v6 )
    {
      TID = *(_QWORD *)v6;
    }
    goto LABEL_54;
  }
  v16 = UserThreadState - 9;
  if ( !v16 )
  {
    TID = *(int *)(v4 + 600);
    goto LABEL_54;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20056);
    LOBYTE(TID) = v8[58] == v6;
    goto LABEL_54;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    TID = *(unsigned int *)(*(_QWORD *)(v4 + 456) + 764LL);
    goto LABEL_54;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    TID = *(_QWORD *)(v4 + 832);
    goto LABEL_54;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v25 = *(HANDLE *)(W32GetUserSessionState(v6, v5, v7) + 64672);
    if ( PsGetCurrentProcessId() == v25 || (v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v26) + 64104), v8[61] == v6) )
    {
      TID = 1LL;
    }
    goto LABEL_54;
  }
  v21 = v20 - 2;
  if ( !v21 )
  {
    TID = (*(_DWORD *)(v4 + 1360) >> 29) & 1;
    goto LABEL_54;
  }
  if ( v21 == 1 )
  {
    v22 = *(_QWORD *)(v4 + 544);
    if ( v22 )
    {
      v23 = *(_QWORD *)(v22 + 32);
      if ( v23 )
      {
        TID = (unsigned int)tagTHREADINFO::GetTID(v23);
        goto LABEL_54;
      }
      v24 = 50;
    }
    else
    {
      v24 = 5023;
    }
    UserSetLastError(v24);
  }
LABEL_54:
  UserSessionSwitchLeaveCrit(v6, v5);
  return TID;
}
