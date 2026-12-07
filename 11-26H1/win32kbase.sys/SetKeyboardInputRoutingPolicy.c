/*
 * XREFs of SetKeyboardInputRoutingPolicy
 * Callers:
 *     NtMITSetKeyboardInputRoutingPolicy
 * Callees:
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     IsInputProcessingActivated
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetKeyboardInputRoutingPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  __int32 v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 KeyboardProcessor; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8

  v3 = a1;
  if ( !IsInputThread(a1, a2, a3) || !IsInputProcessingActivated(v5, v4, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2155);
  }
  KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v8, v7, v9);
  if ( !IsInputThread(v12, v11, v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 485);
  }
  _InterlockedExchange((volatile __int32 *)(KeyboardProcessor + 16), v3);
  return 0LL;
}
