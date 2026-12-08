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
  __int64 v4; // rdx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  char v6; // si
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  char v9; // r15
  char v10; // r12
  int v11; // ebx
  __int64 UserSessionState; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  char v15; // bl
  __int64 v16; // rax
  __int64 v17; // [rsp+40h] [rbp-38h]

  v1 = this;
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( (*(_DWORD *)(W32GetUserSessionState(v3, v2) + 68144) & 0x8000000) != 0 )
  {
    v6 = 1;
    v7 = (_QWORD *)*((_QWORD *)v1 + 53);
    if ( v7 != (_QWORD *)((char *)v1 + 424) )
    {
      do
      {
        v8 = *(v7 - 2);
        if ( !PsGetProcessDebugPort(*(_QWORD *)v8) )
        {
          *(_DWORD *)(v8 + 12) &= ~0x100u;
          v5 = WPP_GLOBAL_Control;
          v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v11 = *(_DWORD *)(v8 + 56);
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
            LODWORD(v17) = v11;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v9,
              v10,
              *(void **)(UserSessionState + 70528),
              4u,
              2u,
              0x32u,
              (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
              v17);
          }
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 != (_QWORD *)((char *)v1 + 424) );
      v1 = this;
    }
    v13 = W32GetUserSessionState(v5, v4);
    *(_DWORD *)(v13 + 68144) &= ~0x8000000u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v15,
        *(void **)(v16 + 70528),
        4u,
        2u,
        0x33u,
        (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids);
    }
  }
  W32ReleasePushLockExclusiveEx(v1, 0);
}
