/*
 * XREFs of ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x18006D2DC
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18006C8F4 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ @ 0x18006D370 (-ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ.c)
 *     ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z @ 0x18006D3E4 (-IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z.c)
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x18006D448 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
        WindowManagementEventsTelemetryAggregator *this,
        unsigned int a2)
{
  *((_BYTE *)this + 57) = 1;
  IncrementInputCount((WindowManagementEventsTelemetryAggregator *)((char *)this + 16), a2);
  if ( WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(this) )
    WindowManagementEventsTelemetryAggregator::SendPendingEvents(this);
}
