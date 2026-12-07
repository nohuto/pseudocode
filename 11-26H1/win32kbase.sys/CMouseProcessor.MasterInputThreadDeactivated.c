/*
 * XREFs of ?MasterInputThreadDeactivated@CMouseProcessor@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleMITTermination@CMouseProcessor@@AEAAXXZ
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MasterInputThreadDeactivated(CMouseProcessor *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  if ( !IsInputThread((__int64)this, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 886);
  }
  CMouseProcessor::HandleMITTermination(this, v4, v5);
  *((_DWORD *)this + 2) = 1;
}
