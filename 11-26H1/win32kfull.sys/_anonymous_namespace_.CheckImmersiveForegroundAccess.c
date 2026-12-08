/*
 * XREFs of _anonymous_namespace_::CheckImmersiveForegroundAccess
 * Callers:
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::FAllowForegroundActivate
 * Callees:
 *     ?IsSameAppContainer@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     IsImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall anonymous_namespace_::CheckImmersiveForegroundAccess(__int64 a1, char a2)
{
  __int64 CurrentProcessWin32Process; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  bool v8; // r14
  char v9; // r14
  char v10; // r15
  int v11; // ebx
  __int64 UserSessionState; // rax
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // cl
  char v17; // al
  char v18; // bl
  bool v19; // zf
  unsigned __int64 v20; // r15
  char v21; // r14
  int v22; // ebx
  int v23; // edi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // r14
  void *v28; // r9
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  char v36; // r14
  void *v37; // r9
  int v38; // [rsp+40h] [rbp-38h]
  int v39; // [rsp+40h] [rbp-38h]

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v5 = (_DWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (_DWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v8 = (unsigned int)IsDesktopApp((__int64)v5) != 0;
  if ( (v5[202] & 0x100LL) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = v5[14];
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x10u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v11);
    }
    return 1;
  }
  v13 = 1;
  if ( !v5[77] )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
  {
    v16 = a2;
    v17 = a2 | 1;
    v18 = a2 & 0xFE;
    v19 = (v16 & 8) == 0;
    v15 = 16LL;
    if ( !v19 )
    {
      v18 = v17;
    }
    if ( (v18 & 0x10) != 0 )
    {
      a2 = v18 | 2;
    }
    else
    {
      a2 = v18 & 0xFD;
    }
  }
  if ( (a2 & 1) != 0
    || (v20 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL),
        UIPrivilegeIsolation::IsSameAppContainer(
          (__int64)(v5 + 76),
          (v20 + 304) & ((unsigned __int128)-(__int128)v20 >> 64),
          1)) )
  {
    if ( (a2 & 2) != 0 )
    {
      if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1275);
      }
LABEL_48:
      if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20056) )
      {
        v34 = *(_QWORD *)(W32GetUserSessionState(v33, v6) + 20056);
        if ( *(_QWORD *)(v34 + 144) )
        {
          v35 = W32GetUserSessionState(v34, v6);
          if ( (unsigned int)IsImmersiveBand(*(_QWORD *)(*(_QWORD *)(v35 + 20056) + 144LL)) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v13 = 0;
            }
            v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v39 = v5[14];
              v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 70528);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v13,
                v36,
                v37,
                4u,
                2u,
                0x13u,
                (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
                v39);
            }
            return 0;
          }
        }
      }
LABEL_38:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 70528),
          4u,
          2u,
          0x14u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 1;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20056) )
    {
      v25 = W32GetUserSessionState(v7, v6);
      v26 = PtiKbdFromQ(*(_QWORD *)(v25 + 20056));
      if ( !UIPrivilegeIsolation::IsSameAppContainer(
              (__int64)(v5 + 76),
              (*(_QWORD *)(v26 + 456) + 304LL) & -(__int64)(*(_QWORD *)(v26 + 456) != 0LL),
              1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v13 = 0;
        }
        v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v38 = v5[14];
          v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6) + 70528);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            v27,
            v28,
            4u,
            2u,
            0x12u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
            v38);
        }
        return 0;
      }
    }
LABEL_37:
    if ( !v8 )
    {
      goto LABEL_38;
    }
    goto LABEL_48;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v13 = 0;
  }
  v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v22 = *(_DWORD *)(v20 + 56);
    v23 = v5[14];
    v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v13,
      v21,
      *(void **)(v24 + 70528),
      4u,
      2u,
      0x11u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v23,
      v22);
  }
  return 0;
}
