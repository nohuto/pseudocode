/*
 * XREFs of ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 * Callers:
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     ?xxxUserNotifyProcessCreate@@YAJKW4_NotifyProcessCreateHints@@@Z
 * Callees:
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 *     zzzSetStartGlass
 */

__int64 __fastcall xxxSetProcessInitState(__int64 a1, __int64 a2)
{
  int v3; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 ProcessWin32Process; // rdi
  int W32ProcessImpl; // ebx
  int v13; // eax
  __int64 v14; // rdx
  _KEVENT *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  WPP_TRACE_CONTROL_BLOCK *v25; // rcx
  char v26; // bl
  char v27; // r14
  __int64 v28; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v30; // rdx
  __int64 *v31; // rcx
  int v33; // eax
  _BYTE v34[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v35; // [rsp+58h] [rbp-30h]
  int v36; // [rsp+A0h] [rbp+18h] BYREF

  v34[0] = 0;
  v35 = 0LL;
  v3 = a2;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34, a2);
  if ( *(_DWORD *)(W32GetUserSessionState(v5, v4) + 71872) && !(unsigned int)AtomicExecutionCheck::GetCount(v7, v6) )
  {
    v36 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 953);
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  ++*(_DWORD *)(UserSessionState + 71872);
  ProcessWin32Process = PsGetProcessWin32Process(a1);
  if ( ProcessWin32Process )
  {
LABEL_7:
    if ( v3 )
    {
      v16 = *(_QWORD *)(W32GetUserGdiSessionState(v10) + 40);
      if ( PsGetCurrentProcess(v18, v17, v19, v20) != v16 )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 179);
      }
      if ( (*(_DWORD *)(ProcessWin32Process + 12) & 0x20) != 0 )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 180);
      }
      *(_DWORD *)(ProcessWin32Process + 12) |= 0x20u;
      v23 = W32GetUserSessionState(v22, v21);
      *(_DWORD *)(v23 + 68144) |= 0x8000000u;
      v25 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v26 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 70528),
          4u,
          2u,
          0xAu,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          ProcessWin32Process);
      }
      if ( a1 == *(_QWORD *)(W32GetUserGdiSessionState(v25) + 40) )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 192);
      }
      if ( v3 == 2 )
      {
        IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
        *(_DWORD *)(ProcessWin32Process + 12) |= 2u;
        if ( IsEnabledDeviceUsageNoInline )
        {
          goto LABEL_37;
        }
        v30 = 0LL;
        v31 = 0LL;
      }
      else
      {
        if ( v3 != 1 )
        {
          v36 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
        }
        v33 = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
        v30 = 2000LL;
        v31 = (__int64 *)ProcessWin32Process;
        if ( v33 )
        {
          zzzSetStartGlass(ProcessWin32Process, 2000LL);
          goto LABEL_37;
        }
      }
      zzzCalcStartCursorHide(v31, v30);
      goto LABEL_37;
    }
    if ( (*(_DWORD *)(ProcessWin32Process + 808) & 0x10000000) != 0 )
    {
      v36 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 155);
    }
    v13 = *(_DWORD *)(ProcessWin32Process + 12);
    if ( (v13 & 4) != 0 )
    {
      if ( (v13 & 0x20) == 0 )
      {
        v36 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 161);
      }
      if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
      {
        zzzClearStartGlass(ProcessWin32Process, v14);
      }
      else
      {
        *(_DWORD *)(ProcessWin32Process + 12) &= ~4u;
        zzzCalcStartCursorHide(0LL, 0LL);
      }
    }
    *(_DWORD *)(ProcessWin32Process + 12) |= 1u;
    v15 = *(_KEVENT **)(ProcessWin32Process + 16);
    if ( v15 )
    {
      if ( v15 == (_KEVENT *)-1LL )
      {
LABEL_37:
        W32ProcessImpl = 0;
        goto LABEL_38;
      }
      KeSetEvent(v15, 1, 0);
      ObfDereferenceObject(*(PVOID *)(ProcessWin32Process + 16));
    }
    *(_QWORD *)(ProcessWin32Process + 16) = -1LL;
    goto LABEL_37;
  }
  W32ProcessImpl = AllocateW32ProcessImpl(a1);
  if ( W32ProcessImpl >= 0 )
  {
    ProcessWin32Process = PsGetProcessWin32Process(a1);
    goto LABEL_7;
  }
LABEL_38:
  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v36, v9);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v34);
  return (unsigned int)W32ProcessImpl;
}
