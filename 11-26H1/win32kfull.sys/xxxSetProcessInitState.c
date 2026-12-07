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

__int64 __fastcall xxxSetProcessInitState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebp
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  int v13; // edx
  __int64 v14; // rcx
  __int64 ProcessWin32Process; // rdi
  __int64 v16; // r8
  int W32ProcessImpl; // ebx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  _KEVENT *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // edx
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // edx
  __int64 v33; // r8
  WPP_TRACE_CONTROL_BLOCK *v34; // rcx
  char v35; // bl
  char v36; // r14
  __int64 v37; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 *v41; // rcx
  int v43; // eax
  _BYTE v44[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v45; // [rsp+58h] [rbp-30h]
  int v46; // [rsp+A0h] [rbp+18h] BYREF

  v44[0] = 0;
  v45 = 0LL;
  v5 = a2;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v44, a2, a3, a4);
  if ( *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 71872) && !(unsigned int)AtomicExecutionCheck::GetCount(v10, v9) )
  {
    v46 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 953);
  }
  UserSessionState = W32GetUserSessionState(v10, v9, v11);
  ++*(_DWORD *)(UserSessionState + 71872);
  ProcessWin32Process = PsGetProcessWin32Process(a1);
  if ( ProcessWin32Process )
  {
LABEL_7:
    if ( v5 )
    {
      v23 = *(_QWORD *)(W32GetUserGdiSessionState(v14) + 40);
      if ( PsGetCurrentProcess(v25, v24, v26, v27) != v23 )
      {
        v46 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 179);
      }
      if ( (*(_DWORD *)(ProcessWin32Process + 12) & 0x20) != 0 )
      {
        v46 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 180);
      }
      *(_DWORD *)(ProcessWin32Process + 12) |= 0x20u;
      v31 = W32GetUserSessionState(v29, v28, v30);
      *(_DWORD *)(v31 + 68144) |= 0x8000000u;
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v35 = 0;
      }
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v35 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v37 = W32GetUserSessionState((_DWORD)WPP_GLOBAL_Control, v32, v33);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          *(void **)(v37 + 70528),
          4u,
          2u,
          0xAu,
          (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids,
          ProcessWin32Process);
      }
      if ( a1 == *(_QWORD *)(W32GetUserGdiSessionState(v34) + 40) )
      {
        v46 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 192);
      }
      if ( v5 == 2 )
      {
        IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
        *(_DWORD *)(ProcessWin32Process + 12) |= 2u;
        if ( IsEnabledDeviceUsageNoInline )
        {
          goto LABEL_37;
        }
        v40 = 0LL;
        v41 = 0LL;
      }
      else
      {
        if ( v5 != 1 )
        {
          v46 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
        }
        v43 = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
        v40 = 2000LL;
        v41 = (__int64 *)ProcessWin32Process;
        if ( v43 )
        {
          zzzSetStartGlass(ProcessWin32Process, 2000LL, v16, v39);
          goto LABEL_37;
        }
      }
      zzzCalcStartCursorHide(v41, v40, v16, v39);
      goto LABEL_37;
    }
    if ( (*(_DWORD *)(ProcessWin32Process + 808) & 0x10000000) != 0 )
    {
      v46 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 155);
    }
    v18 = *(_DWORD *)(ProcessWin32Process + 12);
    if ( (v18 & 4) != 0 )
    {
      if ( (v18 & 0x20) == 0 )
      {
        v46 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 161);
      }
      if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
      {
        zzzClearStartGlass(ProcessWin32Process, v19, v20, v21);
      }
      else
      {
        *(_DWORD *)(ProcessWin32Process + 12) &= ~4u;
        zzzCalcStartCursorHide(0LL, 0LL, v20, v21);
      }
    }
    *(_DWORD *)(ProcessWin32Process + 12) |= 1u;
    v22 = *(_KEVENT **)(ProcessWin32Process + 16);
    if ( v22 )
    {
      if ( v22 == (_KEVENT *)-1LL )
      {
LABEL_37:
        W32ProcessImpl = 0;
        goto LABEL_38;
      }
      KeSetEvent(v22, 1, 0);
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
  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v46, v13, v16);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v44);
  return (unsigned int)W32ProcessImpl;
}
