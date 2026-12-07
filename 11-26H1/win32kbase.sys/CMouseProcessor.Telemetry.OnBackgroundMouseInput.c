/*
 * XREFs of ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     CitBackgroundMouseInput
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::Telemetry::OnBackgroundMouseInput(
        const struct CInputDest *this,
        __int64 a2,
        __int64 a3)
{
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( CInputDest::DoesBelongToForeground((__int64)this, 0LL, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7944);
  }
  ThreadInfo = CInputDest::GetThreadInfo(this);
  if ( ThreadInfo )
  {
    CitBackgroundMouseInput(*((struct tagPROCESSINFO **)ThreadInfo + 57), v5, v6);
  }
}
