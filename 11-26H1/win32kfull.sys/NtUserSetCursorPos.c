/*
 * XREFs of NtUserSetCursorPos
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?zzzSetCursorPos@@YA_NHH@Z
 *     UserGetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 */

BOOL NtUserSetCursorPos(LONG X, LONG Y)
{
  char v4; // di
  char v5; // bl
  char v6; // si
  __int64 UserSessionState; // rax
  unsigned __int8 v8; // al
  WPP_TRACE_CONTROL_BLOCK *v9; // rdx
  __int64 v10; // rcx
  int v11; // ebp
  __int64 v12; // rdx
  char v14; // si
  int LastError; // ebx
  int v16; // edx
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // [rsp+40h] [rbp-38h]
  const char **v21; // [rsp+90h] [rbp+18h] BYREF

  v4 = 1;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(X, Y, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70528),
      4u,
      0x14u,
      0x2Fu,
      (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
      X,
      Y);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v21, "SetCursorPos", 0LL);
  EnterCrit(0LL, 0LL);
  v8 = zzzSetCursorPos((unsigned int)X, (unsigned int)Y);
  v11 = v8;
  if ( !v8 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v4 = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LastError = UserGetLastError();
      v19 = W32GetUserSessionState(v17, v16, v18);
      LODWORD(v20) = LastError;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v14,
        *(void **)(v19 + 70528),
        2u,
        0x14u,
        0x30u,
        (GUID *)&WPP_873ea751ae4c34c9f820d6af63ad9a48_Traceguids,
        v20);
    }
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v21, v12);
  return v11;
}
