/*
 * XREFs of ?HandleMITTermination@CMouseProcessor@@AEAAXXZ
 * Callers:
 *     ?MasterInputThreadDeactivated@CMouseProcessor@@UEAAXXZ
 * Callees:
 *     ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 *     ?DropAllMouseInput@BufferedMouseInputList@CMouseProcessor@@QEAAXXZ
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::HandleMITTermination(CMouseProcessor *this, __int64 a2, __int64 a3)
{
  if ( !IsInputThread((__int64)this, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7351);
  }
  CMouseProcessor::MouseInterceptState::Disable((__int64)this + 4424);
  CMouseProcessor::BufferedMouseInputList::DropAllMouseInput((CMouseProcessor *)((char *)this + 4552));
}
