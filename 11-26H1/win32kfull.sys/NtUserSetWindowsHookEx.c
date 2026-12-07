/*
 * XREFs of NtUserSetWindowsHookEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall NtUserSetWindowsHookEx(
        __int64 a1,
        unsigned int *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6)
{
  unsigned int v7; // r15d
  unsigned int *v8; // rsi
  char v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdi
  __int64 v16; // r12
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 CurrentProcess; // rax
  unsigned __int64 ULong64FromUser; // r15
  ULONG64 v21; // rcx
  char v22; // si
  __int64 v23; // rax
  struct tagTHREADINFO *v24; // rax
  int v25; // ecx
  char v26; // bl
  char v27; // r14
  __int64 UserSessionState; // rax
  __int64 v30; // [rsp+20h] [rbp-A8h]
  volatile void *Address[2]; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 v32; // [rsp+68h] [rbp-60h]
  __int128 v33; // [rsp+80h] [rbp-48h]

  v7 = a3;
  v8 = a2;
  if ( a4 + 1 > 0xF )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v15 = 0LL;
      v26 = 0;
    }
    else
    {
      v26 = 1;
      v15 = 0LL;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)a2, a3);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(UserSessionState + 70528),
        2u,
        5u,
        0xDu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        a4);
    }
    v25 = 1426;
    goto LABEL_47;
  }
  v10 = 1;
  if ( a4 <= 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v15 = 0LL;
      v10 = 0;
    }
    else
    {
      v15 = 0LL;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)a2, a3);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v22,
        *(void **)(v23 + 70528),
        3u,
        5u,
        0xEu,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids);
    }
    v24 = PtiCurrent();
    *(_QWORD *)(*((_QWORD *)v24 + 64) + 224LL) |= 0x1000uLL;
    v25 = 5;
LABEL_47:
    UserSetLastError(v25);
    return v15;
  }
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)Address, 1LL);
  v15 = 0LL;
  if ( !v7 )
  {
    v16 = 0LL;
    goto LABEL_8;
  }
  v16 = PtiFromThreadId(v7);
  if ( v16 )
  {
LABEL_8:
    if ( !a1 )
    {
      goto LABEL_24;
    }
    CurrentProcess = PsGetCurrentProcess(v12, v11, v13, v14);
    Address[0] = (volatile void *)PsGetProcessPeb(CurrentProcess);
    ProbeForRead(Address[0], 0x7D8uLL, 1u);
    if ( *((_QWORD *)Address[0] + 2) == a1 )
    {
      a1 = 0LL;
      v8 = 0LL;
    }
    if ( !a1 || !v8 )
    {
LABEL_24:
      ULong64FromUser = 0LL;
LABEL_25:
      if ( a6 && (a6 & 0xFFFFFFBD) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3371);
      }
      v15 = zzzSetWindowsHookEx(a1, ULong64FromUser, v16, a4, a5, a6, 0LL);
      LODWORD(v30) = v15;
      EtwTraceAuditApiSetWindowsHookEx(a4, ULong64FromUser, a1, a5, v30);
      goto LABEL_6;
    }
    *(_OWORD *)Address = 0LL;
    LODWORD(Address[0]) = RtlReadULongFromUser(v8);
    ULong64FromUser = RtlReadULong64FromUser(v8 + 2);
    Address[1] = (volatile void *)ULong64FromUser;
    v33 = *(_OWORD *)Address;
    if ( (ULong64FromUser & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v21 = ULong64FromUser + LOWORD(Address[0]) + 2LL;
    if ( v21 <= ULong64FromUser || v21 >= MmUserProbeAddress )
    {
      ExRaiseAccessViolation();
    }
    if ( LOWORD(Address[0]) > WORD1(Address[0]) )
    {
      if ( ((__int64)Address[0] & 1) == 0 )
      {
        goto LABEL_22;
      }
    }
    else if ( ((__int64)Address[0] & 1) == 0 )
    {
      v32 = ULong64FromUser;
      goto LABEL_25;
    }
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3359);
LABEL_22:
    ExRaiseAccessViolation();
  }
  UserSetLastError(87);
LABEL_6:
  UserSessionSwitchLeaveCrit(v18, v17);
  return v15;
}
