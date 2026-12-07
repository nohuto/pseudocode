/*
 * XREFs of ?EndKeyboardEventSequence@KeyboardInputTelemetry@@SAXXZ
 * Callers:
 *     ?_UploadTelemetryData@KeyboardInputTelemetry@@AEAAXXZ
 *     HandleDeferredInput
 * Callees:
 *     ?_EndKeyboardEventSequence@KeyboardInputTelemetry@@AEAAXXZ
 */

void __fastcall KeyboardInputTelemetry::EndKeyboardEventSequence(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  KeyboardInputTelemetry::_EndKeyboardEventSequence((KeyboardInputTelemetry *)(UserSessionState + 15520));
}
