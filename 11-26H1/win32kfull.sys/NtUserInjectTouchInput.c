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

__int64 __fastcall NtUserInjectTouchInput(unsigned int a1, volatile void *a2)
{
  char v3; // di
  char v4; // bl
  char v5; // si
  __int64 UserSessionState; // rax
  int v7; // edx
  __int64 v8; // r8
  struct tagPOINTER_TOUCH_INFO *v9; // rbx
  __int64 v10; // rsi
  __int64 CurrentProcessWow64Process; // rax
  struct tagPOINTER_TOUCH_INFO *v12; // rax
  int v13; // edx
  int v14; // ecx
  int v15; // esi
  __int64 v16; // r8
  char v17; // r15
  char v18; // r13
  __int64 v19; // rax
  char v20; // si
  char v21; // r15
  __int64 v22; // rax
  __int64 v23; // rdx
  WPP_TRACE_CONTROL_BLOCK *v24; // rcx
  char v25; // r14
  int LastError; // ebx
  int v27; // edx
  int v28; // ecx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v33; // [rsp+40h] [rbp-68h]
  _QWORD v34[3]; // [rsp+68h] [rbp-40h] BYREF
  const char **v36; // [rsp+C0h] [rbp+18h] BYREF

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
    UserSessionState = W32GetUserSessionState(a1, (_DWORD)a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_dq(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 70528),
      4u,
      0x14u,
      0x1Eu,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      a1,
      a2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v36, "InjectTouchInput", 0LL);
  EnterCrit(0LL, 0LL);
  v9 = 0LL;
  if ( a1 - 1 > 0xFF )
  {
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v7, v8);
      LODWORD(v33) = a1;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 70528),
        2u,
        0x14u,
        0x1Fu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v33);
    }
    v15 = 0;
    UserSetLastError(87);
  }
  else
  {
    EtwTraceTouchInjectionStart();
    v10 = 144LL * a1;
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForRead(a2, v10, CurrentProcessWow64Process != 0 ? 1 : 4);
    v12 = (struct tagPOINTER_TOUCH_INFO *)Win32AllocPoolWithQuotaZInit(v10, 1953067861LL);
    v9 = v12;
    if ( !v12 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    RtlCopyVolatileMemory(v12, a2, v10);
    Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
      v34,
      (__int64)v9,
      (__int64)Win32FreePool);
    v15 = xxxInjectTouchInput(a1, v9);
    if ( !v15 )
    {
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(v14, v13, v16);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 70528),
          2u,
          0x14u,
          0x21u,
          (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
      }
    }
    Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v34);
  }
  if ( v9 )
  {
    Win32FreePool(v9);
  }
  EtwTraceTouchInjectionStop();
  if ( !v15 )
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v30 = W32GetUserSessionState(v28, v27, v29);
      LODWORD(v33) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v3,
        v25,
        *(void **)(v30 + 70528),
        2u,
        0x14u,
        0x22u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v33);
    }
  }
  UserSessionSwitchLeaveCrit(v24, v23);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v36, v31);
  return v15;
}
