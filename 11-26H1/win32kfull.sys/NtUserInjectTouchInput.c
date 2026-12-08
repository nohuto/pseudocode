/*
 * XREFs of NtUserInjectTouchInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     xxxInjectTouchInput
 */

__int64 __fastcall NtUserInjectTouchInput(__int64 a1, volatile void *a2)
{
  char v3; // di
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  struct tagPOINTER_TOUCH_INFO *v8; // rbx
  __int64 v9; // rsi
  __int64 CurrentProcessWow64Process; // rax
  struct tagPOINTER_TOUCH_INFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // esi
  char v15; // r15
  char v16; // r13
  __int64 v17; // rax
  char v18; // si
  char v19; // r15
  __int64 v20; // rax
  __int64 v21; // rdx
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  char v23; // r14
  int LastError; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v30; // [rsp+40h] [rbp-68h]
  _QWORD v31[3]; // [rsp+68h] [rbp-40h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+8h]
  const char **v33; // [rsp+C0h] [rbp+18h] BYREF

  v32 = a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
    v3 = 1;
  }
  else
  {
    v3 = 1;
    v4 = 1;
  }
  v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_dq(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      0x14u,
      0x1Eu,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      v32,
      a2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v33, "InjectTouchInput", 0LL);
  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  if ( v32 - 1 > 0xFF )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      LODWORD(v30) = v32;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 70528),
        2u,
        0x14u,
        0x1Fu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v30);
    }
    v14 = 0;
    UserSetLastError(87);
  }
  else
  {
    EtwTraceTouchInjectionStart();
    v9 = 144LL * v32;
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(a2, v9, CurrentProcessWow64Process != 0 ? 1 : 4);
    v11 = (struct tagPOINTER_TOUCH_INFO *)Win32AllocPoolWithQuotaZInit(v9, 1953067861LL);
    v8 = v11;
    if ( !v11 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    RtlCopyVolatileMemory(v11, a2, v9);
    Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
      v31,
      (__int64)v8,
      (__int64)Win32FreePool);
    v14 = xxxInjectTouchInput(v32, v8);
    if ( !v14 )
    {
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(v13, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v17 + 70528),
          2u,
          0x14u,
          0x21u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
    }
    Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v31);
  }
  if ( v8 )
  {
    Win32FreePool(v8);
  }
  EtwTraceTouchInjectionStop();
  if ( !v14 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v27 = W32GetUserSessionState(v26, v25);
      LODWORD(v30) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v3,
        v23,
        *(void **)(v27 + 70528),
        2u,
        0x14u,
        0x22u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v30);
    }
  }
  UserSessionSwitchLeaveCrit(v22, v21);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v33, v28);
  return v14;
}
