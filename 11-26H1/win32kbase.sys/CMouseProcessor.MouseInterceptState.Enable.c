/*
 * XREFs of ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 * Callers:
 *     NtMITEnableMouseIntercept
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ApiSetEdtionGetInputDesktopId
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CMouseProcessor::MouseInterceptState::Enable(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  char v8; // bl

  W32AcquirePushLockExclusiveEx((PULONG_PTR)a1);
  if ( !IsInputThread(v5, v4, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9417);
  }
  if ( !*(_BYTE *)(a1 + 8) )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9421);
    }
    *(_BYTE *)(a1 + 8) = 1;
    *(_DWORD *)(a1 + 12) = a2;
    *(_QWORD *)(a1 + 16) = ApiSetEdtionGetInputDesktopId(v7);
    *(_DWORD *)(a1 + 24) = (unsigned int)PsGetCurrentThreadId();
  }
  v8 = *(_BYTE *)(a1 + 8);
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1);
  return v8;
}
