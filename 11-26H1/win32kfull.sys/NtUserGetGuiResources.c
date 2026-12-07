/*
 * XREFs of NtUserGetGuiResources
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 */

ULONG NtUserGetGuiResources(HANDLE ProcessHandle, ULONG Flags)
{
  PVOID v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG v8; // esi
  NTSTATUS v9; // eax
  int ProcessSessionId; // ebx
  __int64 ProcessWin32Process; // rax
  _DWORD *v12; // r8
  __int64 CurrentProcessWin32Process; // rax
  ULONG v15; // edi
  ULONG v16; // edi
  ULONG v17; // edi
  ULONG HandleCount; // eax
  ULONG v19; // edi
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  EnterSharedCrit(0LL, 1LL);
  v8 = 0;
  if ( Flags > 4 )
  {
    goto LABEL_14;
  }
  if ( ProcessHandle != (HANDLE)-2LL )
  {
    if ( ProcessHandle == (HANDLE)-1LL )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
      v12 = (_DWORD *)CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v6 = -*(_QWORD *)CurrentProcessWin32Process;
        v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v12 = (_DWORD *)(v5 & CurrentProcessWin32Process);
      }
      goto LABEL_8;
    }
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(ProcessHandle, 0x1000u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
    v4 = Object;
    if ( v9 >= 0 )
    {
      ProcessSessionId = PsGetProcessSessionIdEx((__int64)Object);
      if ( ProcessSessionId != (unsigned int)W32GetCurrentWin32kSessionId() )
      {
        goto LABEL_15;
      }
      ProcessWin32Process = PsGetProcessWin32Process((__int64)v4);
      v12 = (_DWORD *)ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v6 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
        v12 = (_DWORD *)(v6 & ProcessWin32Process);
      }
LABEL_8:
      if ( v12 )
      {
        if ( Flags )
        {
          v15 = Flags - 1;
          if ( v15 )
          {
            v19 = v15 - 1;
            if ( v19 )
            {
              if ( v19 == 2 )
              {
                v8 = v12[18];
              }
            }
            else
            {
              v8 = v12[16];
            }
          }
          else
          {
            v8 = v12[17];
          }
        }
        else
        {
          v8 = v12[15];
        }
        goto LABEL_11;
      }
LABEL_15:
      UserSetLastError(87);
LABEL_11:
      if ( v4 )
      {
        ObfDereferenceObject(v4);
      }
      goto LABEL_13;
    }
LABEL_14:
    UserSetLastError(87);
    goto LABEL_13;
  }
  if ( !Flags )
  {
    HandleCount = GreGetHandleCount();
    goto LABEL_29;
  }
  v16 = Flags - 1;
  if ( !v16 )
  {
    v8 = *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 20988);
    goto LABEL_13;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    HandleCount = GreGetPeakHandleCount();
LABEL_29:
    v8 = HandleCount;
    goto LABEL_13;
  }
  if ( v17 == 2 )
  {
    v8 = *(_DWORD *)(W32GetUserSessionState(v6, v5, v7) + 20992);
  }
LABEL_13:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
