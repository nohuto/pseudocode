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
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // r14
  char v11; // r14
  char v12; // r15
  int v13; // ebx
  __int64 UserSessionState; // rax
  char v15; // si
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // cl
  char v21; // al
  char v22; // bl
  bool v23; // zf
  unsigned __int64 v24; // r15
  char v25; // r14
  int v26; // ebx
  int v27; // edi
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  char v31; // r14
  void *v32; // r9
  char v33; // bl
  char v34; // di
  __int64 v35; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  char v40; // r14
  void *v41; // r9
  int v42; // [rsp+40h] [rbp-38h]
  int v43; // [rsp+40h] [rbp-38h]

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v5 = (_DWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = (_DWORD *)(-(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process);
  }
  v10 = (unsigned int)IsDesktopApp((__int64)v5) != 0;
  if ( (v5[202] & 0x100LL) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = v5[14];
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        4u,
        2u,
        0x10u,
        (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
        v13);
    }
    return 1;
  }
  v15 = 1;
  if ( !v5[77] )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
  {
    v20 = a2;
    v21 = a2 | 1;
    v22 = a2 & 0xFE;
    v23 = (v20 & 8) == 0;
    v17 = 16LL;
    if ( !v23 )
    {
      v22 = v21;
    }
    if ( (v22 & 0x10) != 0 )
    {
      a2 = v22 | 2;
    }
    else
    {
      a2 = v22 & 0xFD;
    }
  }
  if ( (a2 & 1) != 0
    || (v24 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL),
        UIPrivilegeIsolation::IsSameAppContainer(
          (__int64)(v5 + 76),
          (v24 + 304) & ((unsigned __int128)-(__int128)v24 >> 64),
          1)) )
  {
    if ( (a2 & 2) != 0 )
    {
      if ( (unsigned int)IsImmersiveAppRestricted((__int64)v5) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1275);
      }
LABEL_48:
      if ( *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 20056) )
      {
        v38 = *(_QWORD *)(W32GetUserSessionState(v37, v6, v8, v9) + 20056);
        if ( *(_QWORD *)(v38 + 144) )
        {
          v39 = W32GetUserSessionState(v38, v6, v8, v9);
          if ( (unsigned int)IsImmersiveBand(*(_QWORD *)(*(_QWORD *)(v39 + 20056) + 144LL)) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v15 = 0;
            }
            v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v43 = v5[14];
              v41 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8, v9) + 70528);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v15,
                v40,
                v41,
                4u,
                2u,
                0x13u,
                (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
                v43);
            }
            return 0;
          }
        }
      }
LABEL_38:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v33 = 0;
      }
      v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v35 + 70528),
          4u,
          2u,
          0x14u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
      }
      return 1;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 20056) )
    {
      v29 = W32GetUserSessionState(v7, v6, v8, v9);
      v30 = PtiKbdFromQ(*(_QWORD *)(v29 + 20056));
      if ( !UIPrivilegeIsolation::IsSameAppContainer(
              (__int64)(v5 + 76),
              (*(_QWORD *)(v30 + 456) + 304LL) & -(__int64)(*(_QWORD *)(v30 + 456) != 0LL),
              1) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v15 = 0;
        }
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = v5[14];
          v32 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8, v9) + 70528);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v15,
            v31,
            v32,
            4u,
            2u,
            0x12u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
            v42);
        }
        return 0;
      }
    }
LABEL_37:
    if ( !v10 )
    {
      goto LABEL_38;
    }
    goto LABEL_48;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v15 = 0;
  }
  v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v26 = *(_DWORD *)(v24 + 56);
    v27 = v5[14];
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v18, v19);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v15,
      v25,
      *(void **)(v28 + 70528),
      4u,
      2u,
      0x11u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
      v27,
      v26);
  }
  return 0;
}
