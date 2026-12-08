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
  _QWORD *v7; // rsi
  ULONG v8; // ebx
  ULONG v9; // ebx
  ULONG v10; // ebx
  ULONG v11; // ebx
  ULONG v12; // ebx
  ULONG v13; // ebx
  ULONG_PTR *v14; // rax
  ULONG v15; // ebx
  ULONG v16; // ebx
  ULONG v17; // ebx
  ULONG v18; // ebx
  ULONG v19; // ebx
  ULONG v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ecx
  HANDLE v24; // rbx

  if ( UserThreadState == 14 )
  {
    return 1LL;
  }
  TID = 0LL;
  v4 = EnterSharedCrit(0LL, 1LL);
  v7 = (_QWORD *)v4;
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
      v8 = UserThreadState - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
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
                  if ( v13 == 1 )
                  {
                    TID = *(_QWORD *)(*(_QWORD *)(v4 + 464) + 568LL);
                  }
                }
                else
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 8632);
                  TID = *(int *)(v7[60] + 4LL);
                }
              }
              else
              {
                LOBYTE(TID) = (GetQueueStatus(7295LL, v5) & 5) != 0;
              }
              goto LABEL_54;
            }
            v14 = *(ULONG_PTR **)(v4 + 824);
          }
          else
          {
            v14 = *(ULONG_PTR **)(v4 + 816);
          }
          if ( v14 )
          {
            TID = *v14;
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
  v15 = UserThreadState - 9;
  if ( !v15 )
  {
    TID = *(int *)(v4 + 600);
    goto LABEL_54;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20056);
    LOBYTE(TID) = v7[58] == v6;
    goto LABEL_54;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    TID = *(unsigned int *)(*(_QWORD *)(v4 + 456) + 764LL);
    goto LABEL_54;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    TID = *(_QWORD *)(v4 + 832);
    goto LABEL_54;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v24 = *(HANDLE *)(W32GetUserSessionState(v6, v5) + 64672);
    if ( PsGetCurrentProcessId() == v24 || (v6 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 64104), v7[61] == v6) )
    {
      TID = 1LL;
    }
    goto LABEL_54;
  }
  v20 = v19 - 2;
  if ( !v20 )
  {
    TID = (*(_DWORD *)(v4 + 1360) >> 29) & 1;
    goto LABEL_54;
  }
  if ( v20 == 1 )
  {
    v21 = *(_QWORD *)(v4 + 544);
    if ( v21 )
    {
      v22 = *(_QWORD *)(v21 + 32);
      if ( v22 )
      {
        TID = (unsigned int)tagTHREADINFO::GetTID(v22);
        goto LABEL_54;
      }
      v23 = 50;
    }
    else
    {
      v23 = 5023;
    }
    UserSetLastError(v23);
  }
LABEL_54:
  UserSessionSwitchLeaveCrit(v6, v5);
  return TID;
}
