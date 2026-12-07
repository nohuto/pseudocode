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
  int v11; // edx
  __int64 v12; // r8
  char v13; // bl
  char v14; // si
  __int64 UserSessionState; // rax
  char v16; // si
  unsigned int *v17; // rcx
  char v18; // r14
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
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
    UserSessionSwitchLeaveCrit(v22, v21);
    return 0LL;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  if ( a2 >= 2 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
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
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = &WPP_RECORDER_INITIALIZED;
  v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v16,
      v18,
      *(void **)(v19 + 70528),
      4u,
      2u,
      0x76u,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      a2);
  }
  v20 = W32GetUserSessionState((_DWORD)v17, v11, v12);
  CForegroundLaunch::RequestLLP(*(_QWORD *)(v20 + 20040), a2);
  return 1LL;
}
