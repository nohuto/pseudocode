/*
 * XREFs of NtUserSendInput
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddD
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 */

ULONG NtUserSendInput(ULONG Count, LPINPUT Inputs, LONG Size)
{
  __int64 v3; // r15
  char v4; // di
  char v5; // si
  char v6; // r14
  void *v7; // r9
  __int64 v8; // rdx
  char v9; // bl
  __int64 UserSessionState; // rax
  ULONG v11; // esi
  __int64 v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // bl
  __int64 v15; // rax
  __int64 CurrentProcessWow64Process; // rax
  struct tagINPUT *v17; // rax
  struct tagINPUT *v18; // r14
  char v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v25; // [rsp+20h] [rbp-A8h]
  __int64 v26; // [rsp+28h] [rbp-A0h]
  __int64 v27; // [rsp+30h] [rbp-98h]
  __int64 v28; // [rsp+38h] [rbp-90h]
  __int64 v29; // [rsp+48h] [rbp-80h]
  _QWORD v30[10]; // [rsp+78h] [rbp-50h] BYREF
  const char **v33; // [rsp+E8h] [rbp+20h] BYREF

  v3 = Count;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
    v4 = 1;
  }
  else
  {
    v4 = 1;
    v5 = 1;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, Inputs) + 70528);
    HIDWORD(v29) = HIDWORD(Inputs);
    WPP_RECORDER_AND_TRACE_SF_dqd(WPP_GLOBAL_Control->Logger, v5, v6, v7, v25, v26, v27, v28);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v33, "SendInput", 0LL);
  EnterCrit(0LL, 0LL);
  if ( Size != 40 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      LODWORD(v29) = 40;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v4,
        v9,
        *(void **)(UserSessionState + 70528),
        2u,
        0x14u,
        0x16u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        Size,
        v29);
    }
LABEL_17:
    v11 = 0;
    UserSetLastError(87);
    goto LABEL_36;
  }
  if ( !(_DWORD)v3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v14,
        *(void **)(v15 + 70528),
        2u,
        0x14u,
        0x17u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    goto LABEL_17;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(Inputs, 40 * v3, CurrentProcessWow64Process != 0 ? 1 : 4);
  v17 = (struct tagINPUT *)Win32AllocPoolWithQuotaZInit(40 * v3, 1769173845LL);
  v18 = v17;
  if ( !v17 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  RtlCopyVolatileMemory(v17, Inputs, 40 * v3);
  Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
    v30,
    (__int64)v18,
    (__int64)Win32FreePool);
  v11 = xxxSendInput((unsigned int)v3, v18);
  Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v30);
  Win32FreePool(v18);
  if ( v11 != (_DWORD)v3 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserGetLastError();
      v22 = W32GetUserSessionState(v21, v20);
      WPP_RECORDER_AND_TRACE_SF_ddD(WPP_GLOBAL_Control->Logger, v4, v19, *(void **)(v22 + 70528), v25, v26, v27, v28);
    }
  }
LABEL_36:
  UserSessionSwitchLeaveCrit(v13, v12);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v33, v23);
  return v11;
}
