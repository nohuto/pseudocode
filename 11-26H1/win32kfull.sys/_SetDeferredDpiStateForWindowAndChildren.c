/*
 * XREFs of _SetDeferredDpiStateForWindowAndChildren
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserDeferWindowDpiChanges
 *     UpdateWindowMonitor
 *     xxxNotifyMonitorChanged
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_dqss
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall SetDeferredDpiStateForWindowAndChildren(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  char v5; // r15
  int v6; // r13d
  int v7; // r12d
  __int64 v9; // rcx
  __int16 v11; // r14
  char v12; // bp
  char v13; // si
  __int64 *v14; // rbx
  _DWORD *v15; // rax
  _DWORD *v16; // rcx
  __int64 *v17; // rax
  __int64 *i; // rax
  char v19; // dl
  unsigned int v20; // ecx
  _DWORD *v21; // rax
  char v22; // bp
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 UserSessionState; // rax
  const char *v27; // r10
  const char *v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-88h]
  __int64 v30; // [rsp+28h] [rbp-80h]
  __int64 v31; // [rsp+30h] [rbp-78h]
  __int64 v32; // [rsp+38h] [rbp-70h]
  _BYTE v33[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v34; // [rsp+68h] [rbp-40h]
  __int16 v35; // [rsp+B0h] [rbp+8h]

  v4 = *((_DWORD *)a1 + 95);
  v5 = 0;
  v6 = a3;
  v7 = a2;
  if ( (v4 & 0x40) != 0 && !(_DWORD)a3 )
  {
    return 0LL;
  }
  v9 = a1[5];
  if ( (_DWORD)a2 == (*(_WORD *)(v9 + 286) != 0) )
  {
    if ( (v4 & 0x40) == 0 && (_DWORD)a3 )
    {
      *((_DWORD *)a1 + 95) = v4 | 0x40;
      return 1LL;
    }
    return 0LL;
  }
  if ( (_DWORD)a2 )
  {
    v35 = *(_WORD *)(v9 + 284);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v5 = 1;
    }
    v22 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v5 || v22 )
    {
      v25 = *a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      v27 = "true";
      v28 = "true";
      if ( (v4 & 0x40000) == 0 )
      {
        v28 = "false";
      }
      v11 = v35;
      if ( (v4 & 0x40) == 0 )
      {
        v27 = "false";
      }
      WPP_RECORDER_AND_TRACE_SF_dqss(
        WPP_GLOBAL_Control->Logger,
        v5,
        v22,
        *(void **)(UserSessionState + 70528),
        v29,
        v30,
        v31,
        v32,
        v35,
        v25,
        v27,
        v28);
    }
    else
    {
      v11 = *(_WORD *)(v9 + 284);
    }
  }
  else
  {
    v11 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v12 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v13 = 0;
    }
    if ( v12 || v13 )
    {
      v23 = *a1;
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(v24 + 70528),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
        v23);
    }
  }
  v14 = a1;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v33, a2, a3, a4);
  while ( v14 )
  {
LABEL_17:
    if ( v14 == a1 || (*((_DWORD *)v14 + 95) & 0x40) == 0 )
    {
      *(_WORD *)(v14[5] + 286) = v11;
      if ( v7 )
      {
        if ( !gbIgnoreStressedOutStuff && v14[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2817);
        }
        v21 = (_DWORD *)a1[36];
        v14[37] = (__int64)v21;
        ++*v21;
      }
      else
      {
        if ( !gbIgnoreStressedOutStuff && !v14[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2826);
        }
        v15 = (_DWORD *)v14[37];
        if ( v15 )
        {
          --*v15;
          v16 = (_DWORD *)v14[37];
          if ( !*v16 )
          {
            Win32FreePool(v16);
          }
          v14[37] = 0LL;
        }
      }
      v17 = (__int64 *)v14[14];
      if ( v17 )
      {
        goto LABEL_40;
      }
      if ( v14 == a1 )
      {
        goto LABEL_28;
      }
    }
    v17 = (__int64 *)v14[11];
    if ( !v17 )
    {
LABEL_28:
      for ( i = v14; i != a1; i = (__int64 *)i[13] )
      {
        v14 = (__int64 *)i[11];
        if ( v14 )
        {
          goto LABEL_17;
        }
      }
      break;
    }
LABEL_40:
    v14 = v17;
  }
  if ( v33[0] )
  {
    --*(_DWORD *)(v34 + 28);
  }
  if ( !v6 || (v19 = 1, !v7) )
  {
    v19 = 0;
  }
  v20 = *((_DWORD *)a1 + 95) | 0x40;
  if ( !v19 )
  {
    v20 = *((_DWORD *)a1 + 95) & 0xFFFFFFBF;
  }
  *((_DWORD *)a1 + 95) = v20;
  return 1LL;
}
