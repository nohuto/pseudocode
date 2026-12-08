/*
 * XREFs of _anonymous_namespace_::CheckCanonicalForegroundAccess
 * Callers:
 *     ?RunForegroundAccessCheck@@YA_NPEBUtagWND@@W4ForegroundAccessCheck@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 * Callees:
 *     ?CanForceForeground@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsForegroundLocked
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

char __fastcall anonymous_namespace_::CheckCanonicalForegroundAccess(char a1)
{
  struct tagTHREADINFO *v2; // r14
  const struct tagPROCESSINFO **v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // r15
  char v13; // di
  int v14; // ebx
  __int64 v15; // rax
  char v16; // r15
  char v17; // r12
  char v18; // di
  unsigned int ThreadId; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  char v27; // bl
  char v28; // di
  __int64 v29; // rax
  char v30; // bl
  __int64 v31; // rax
  const struct tagPROCESSINFO *v32; // rdx
  char v33; // si
  char v34; // bl
  __int64 v35; // rax
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  char v39; // r14
  char v40; // r15
  __int64 v41; // rax

  v2 = PtiCurrent();
  v3 = (const struct tagPROCESSINFO **)((char *)v2 + 456);
  if ( !(unsigned int)IsForegroundLocked(v5, v4)
    || (v32 = *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v7, v6) + 20008), *v3 == v32) )
  {
    v8 = 1;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0xC) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v18 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0);
        ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v2);
        UserSessionState = W32GetUserSessionState(v21, v20);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0x16u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          ThreadId,
          v18 & 0xC);
      }
    }
    else if ( !(unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v2) )
    {
      if ( CanForceForeground(*v3, v9) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v12 = 0;
        }
        v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v14 = *(_DWORD *)(*((_QWORD *)v2 + 57) + 56LL);
          v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v12,
            v13,
            *(void **)(v15 + 70528),
            4u,
            2u,
            0x17u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
            v14);
        }
      }
      else if ( *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20072)
             && (v26 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20072), *(_DWORD *)(v26 + 664) <= 0x400u)
             && (*(_DWORD *)(v26 + 680) & 0x40) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v39 = 0;
        }
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            *(void **)(v41 + 70528),
            4u,
            2u,
            0x74u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v36 = 0;
        }
        v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v36,
            v37,
            *(void **)(v38 + 70528),
            4u,
            2u,
            0x18u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
      }
      else
      {
        if ( (a1 & 4) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v8 = 0;
          }
          v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v8,
              v30,
              *(void **)(v31 + 70528),
              4u,
              2u,
              0x1Au,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v27 = 0;
        }
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            *(void **)(v29 + 70528),
            4u,
            2u,
            0x19u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
      }
    }
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v33 = 0;
  }
  v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v35 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v33,
      v34,
      *(void **)(v35 + 70528),
      4u,
      2u,
      0x15u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  return 0;
}
