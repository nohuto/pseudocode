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

__int64 __fastcall SetDeferredDpiStateForWindowAndChildren(__int64 *a1, __int64 a2, int a3)
{
  int v3; // esi
  char v4; // r15
  int v6; // r12d
  __int64 v8; // rcx
  __int16 v10; // r14
  char v11; // bp
  char v12; // si
  __int64 *v13; // rbx
  _DWORD *v14; // rax
  _DWORD *v15; // rcx
  __int64 *v16; // rax
  __int64 *i; // rax
  char v18; // dl
  unsigned int v19; // ecx
  _DWORD *v20; // rax
  char v21; // bp
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 UserSessionState; // rax
  const char *v26; // r10
  const char *v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-88h]
  __int64 v29; // [rsp+28h] [rbp-80h]
  __int64 v30; // [rsp+30h] [rbp-78h]
  __int64 v31; // [rsp+38h] [rbp-70h]
  _BYTE v32[8]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v33; // [rsp+68h] [rbp-40h]
  __int16 v34; // [rsp+B0h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 95);
  v4 = 0;
  v6 = a2;
  if ( (v3 & 0x40) != 0 && !a3 )
  {
    return 0LL;
  }
  v8 = a1[5];
  if ( (_DWORD)a2 == (*(_WORD *)(v8 + 286) != 0) )
  {
    if ( (v3 & 0x40) == 0 && a3 )
    {
      *((_DWORD *)a1 + 95) = v3 | 0x40;
      return 1LL;
    }
    return 0LL;
  }
  if ( (_DWORD)a2 )
  {
    v34 = *(_WORD *)(v8 + 284);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v4 = 1;
    }
    v21 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
       && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v4 || v21 )
    {
      v24 = *a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      v26 = "true";
      v27 = "true";
      if ( (v3 & 0x40000) == 0 )
      {
        v27 = "false";
      }
      v10 = v34;
      if ( (v3 & 0x40) == 0 )
      {
        v26 = "false";
      }
      WPP_RECORDER_AND_TRACE_SF_dqss(
        WPP_GLOBAL_Control->Logger,
        v4,
        v21,
        *(void **)(UserSessionState + 70528),
        v28,
        v29,
        v30,
        v31,
        v34,
        v24,
        v26,
        v27);
    }
    else
    {
      v10 = *(_WORD *)(v8 + 284);
    }
  }
  else
  {
    v10 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( v11 || v12 )
    {
      v22 = *a1;
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v23 + 70528),
        5u,
        4u,
        0x16u,
        (GUID *)&WPP_21fc1c1969cc3ad38ca5330f358cc0e0_Traceguids,
        v22);
    }
  }
  v13 = a1;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v32, a2);
  while ( v13 )
  {
LABEL_17:
    if ( v13 == a1 || (*((_DWORD *)v13 + 95) & 0x40) == 0 )
    {
      *(_WORD *)(v13[5] + 286) = v10;
      if ( v6 )
      {
        if ( !gbIgnoreStressedOutStuff && v13[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2817);
        }
        v20 = (_DWORD *)a1[36];
        v13[37] = (__int64)v20;
        ++*v20;
      }
      else
      {
        if ( !gbIgnoreStressedOutStuff && !v13[37] )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2826);
        }
        v14 = (_DWORD *)v13[37];
        if ( v14 )
        {
          --*v14;
          v15 = (_DWORD *)v13[37];
          if ( !*v15 )
          {
            Win32FreePool(v15);
          }
          v13[37] = 0LL;
        }
      }
      v16 = (__int64 *)v13[14];
      if ( v16 )
      {
        goto LABEL_40;
      }
      if ( v13 == a1 )
      {
        goto LABEL_28;
      }
    }
    v16 = (__int64 *)v13[11];
    if ( !v16 )
    {
LABEL_28:
      for ( i = v13; i != a1; i = (__int64 *)i[13] )
      {
        v13 = (__int64 *)i[11];
        if ( v13 )
        {
          goto LABEL_17;
        }
      }
      break;
    }
LABEL_40:
    v13 = v16;
  }
  if ( v32[0] )
  {
    --*(_DWORD *)(v33 + 28);
  }
  if ( !a3 || (v18 = 1, !v6) )
  {
    v18 = 0;
  }
  v19 = *((_DWORD *)a1 + 95) | 0x40;
  if ( !v18 )
  {
    v19 = *((_DWORD *)a1 + 95) & 0xFFFFFFBF;
  }
  *((_DWORD *)a1 + 95) = v19;
  return 1LL;
}
