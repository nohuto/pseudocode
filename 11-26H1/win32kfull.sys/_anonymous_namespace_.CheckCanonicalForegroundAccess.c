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
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // si
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  char v20; // r15
  char v21; // di
  int v22; // ebx
  __int64 v23; // rax
  char v24; // r15
  char v25; // r12
  char v26; // di
  unsigned int ThreadId; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 UserSessionState; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  char v42; // bl
  __int64 v43; // rax
  const struct tagPROCESSINFO *v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  char v47; // si
  char v48; // bl
  __int64 v49; // rax
  char v50; // bl
  char v51; // di
  __int64 v52; // rax
  char v53; // r14
  char v54; // r15
  __int64 v55; // rax

  v2 = PtiCurrent();
  v3 = (const struct tagPROCESSINFO **)((char *)v2 + 456);
  if ( !(unsigned int)IsForegroundLocked(v5, v4, v6, v7)
    || (v44 = *(const struct tagPROCESSINFO **)(W32GetUserSessionState(v9, v8, v10, v11) + 20008), *v3 == v44) )
  {
    v12 = 1;
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0xC) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0);
        ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v2);
        UserSessionState = W32GetUserSessionState(v29, v28, v30, v31);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(UserSessionState + 70528),
          4u,
          2u,
          0x16u,
          (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
          ThreadId,
          v26 & 0xC);
      }
    }
    else if ( !(unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate((__int64)v2) )
    {
      if ( CanForceForeground(*v3, v13, v14, v15) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v20 = 0;
        }
        v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v22 = *(_DWORD *)(*((_QWORD *)v2 + 57) + 56LL);
          v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v18, v19);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v20,
            v21,
            *(void **)(v23 + 70528),
            4u,
            2u,
            0x17u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids,
            v22);
        }
      }
      else if ( *(_QWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 20072)
             && (v38 = *(_QWORD *)(W32GetUserSessionState(v35, v34, v36, v37) + 20072), *(_DWORD *)(v38 + 664) <= 0x400u)
             && (*(_DWORD *)(v38 + 680) & 0x40) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v53 = 0;
        }
        v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v36, v37);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v53,
            v54,
            *(void **)(v55 + 70528),
            4u,
            2u,
            0x74u,
            (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v50 = 0;
        }
        v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v36, v37);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v50,
            v51,
            *(void **)(v52 + 70528),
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
            v12 = 0;
          }
          v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v36, v37);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v12,
              v42,
              *(void **)(v43 + 70528),
              4u,
              2u,
              0x1Au,
              (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
          }
          return 0;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v39 = 0;
        }
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v36, v37);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            *(void **)(v41 + 70528),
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
    || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v47 = 0;
  }
  v48 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v47 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v45, v46);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v47,
      v48,
      *(void **)(v49 + 70528),
      4u,
      2u,
      0x15u,
      (GUID *)&WPP_d8625f3bab3d36a311fb779e726203cc_Traceguids);
  }
  return 0;
}
