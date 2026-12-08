/*
 * XREFs of NtUserRequestLowLatencyProfile
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     RtlCopyFromUser
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall NtUserRequestLowLatencyProfile(volatile void *Source, unsigned int a2)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rbx
  int v6; // ecx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  char v12; // bl
  char v13; // si
  __int64 UserSessionState; // rax
  char v15; // si
  unsigned int *v16; // rcx
  char v17; // r14
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 Destination; // [rsp+80h] [rbp+18h] BYREF

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(Source);
  v5 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  if ( (*(_BYTE *)(v5 + 808) & 0x30) != 0x20 )
  {
    v6 = 5;
LABEL_5:
    UserSetLastError(v6);
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  EnterLeaveCritShared::EnterLeaveCritShared(&Destination, 0LL);
  v10 = *(_QWORD *)(v5 + 672);
  if ( !v10 || (*(_DWORD *)(v10 + 228) & 4) == 0 )
  {
    UserSetLastError(50);
    UserSessionSwitchLeaveCrit(v21, v20);
    return 0LL;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  if ( a2 >= 2 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        *(void **)(UserSessionState + 70528),
        2u,
        2u,
        0x77u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a2);
    }
    v6 = 87;
    goto LABEL_5;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v16 = &WPP_RECORDER_INITIALIZED;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v11);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v15,
      v17,
      *(void **)(v18 + 70528),
      4u,
      2u,
      0x76u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      a2);
  }
  v19 = W32GetUserSessionState(v16, v11);
  CForegroundLaunch::RequestLLP(*(_QWORD *)(v19 + 20040), a2);
  return 1LL;
}
