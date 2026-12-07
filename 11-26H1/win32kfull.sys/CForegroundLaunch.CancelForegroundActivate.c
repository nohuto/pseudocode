/*
 * XREFs of ?CancelForegroundActivate@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::CancelForegroundActivate(CForegroundLaunch *this)
{
  CForegroundLaunch *v1; // rbp
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char v10; // si
  _QWORD *v11; // rdi
  __int64 v12; // rbx
  char v13; // r15
  char v14; // r12
  int v15; // ebx
  __int64 UserSessionState; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // bl
  __int64 v22; // rax
  __int64 v23; // [rsp+40h] [rbp-38h]

  v1 = this;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( (*(_DWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 68144) & 0x8000000) != 0 )
  {
    v10 = 1;
    v11 = (_QWORD *)*((_QWORD *)v1 + 53);
    if ( v11 != (_QWORD *)((char *)v1 + 424) )
    {
      do
      {
        v12 = *(v11 - 2);
        if ( !PsGetProcessDebugPort(*(_QWORD *)v12) )
        {
          *(_DWORD *)(v12 + 12) &= ~0x100u;
          v7 = WPP_GLOBAL_Control;
          v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v15 = *(_DWORD *)(v12 + 56);
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v6, v8, v9);
            LODWORD(v23) = v15;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v13,
              v14,
              *(void **)(UserSessionState + 70528),
              4u,
              2u,
              0x32u,
              (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
              v23);
          }
        }
        v11 = (_QWORD *)*v11;
      }
      while ( v11 != (_QWORD *)((char *)v1 + 424) );
      v1 = this;
    }
    v17 = W32GetUserSessionState(v7, v6, v8, v9);
    *(_DWORD *)(v17 + 68144) &= ~0x8000000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v10 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v21,
        *(void **)(v22 + 70528),
        4u,
        2u,
        0x33u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
  }
  W32ReleasePushLockExclusiveEx(v1, 0);
}
