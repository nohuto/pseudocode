/*
 * XREFs of ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 * Callers:
 *     GenerateMouseMove
 * Callees:
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?WindowManagementInitiate@Mouse@InputTraceLogging@@SAXK@Z
 *     _anonymous_namespace_::PhysicalCursorPointAsLogicalPoint
 *     ApiSetEditionUpdateCursorAsync
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionServiceSession
 *     IsInputProcessingActivated
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MoveMouseWindowManagement(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // bp
  __int64 v11; // r8
  _DWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  _DWORD v20[10]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(a1, a2, a3) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1737);
  }
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    || !IsCurrentSessionServiceSession() )
  {
    v10 = IsInputProcessingActivated(v6, v5, v7);
    if ( (v3 & 1) != 0 )
    {
      v12 = anonymous_namespace_::PhysicalCursorPointAsLogicalPoint(v20, v8, v11);
      v13 = (unsigned int)v12[2];
      *(_QWORD *)(a1 + 44) = *(_QWORD *)v12;
      *(_DWORD *)(a1 + 52) = v13;
      v16 = *(_QWORD *)(W32GetUserSessionState(v13, v14, v15) + 21040);
      *(_QWORD *)(v16 + 4952) = 0LL;
      v9 = *(_QWORD *)(W32GetUserSessionState(v16, v17, v18) + 20352);
      *(_QWORD *)(a1 + 4180) = v9;
      *(_QWORD *)(a1 + 4188) = 0LL;
    }
    if ( (v3 & 2) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v9, v8, v11) + 20344) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1778);
      }
      W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 4536));
      *(_BYTE *)(a1 + 4544) = 1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 4536));
    }
    InputTraceLogging::Mouse::WindowManagementInitiate(v3);
    if ( v10 )
    {
      ApiSetEditionUpdateCursorAsync(v19);
    }
    else
    {
      CMouseProcessor::ExecuteMoveMouseWindowManagement((LARGE_INTEGER *)a1);
    }
  }
}
