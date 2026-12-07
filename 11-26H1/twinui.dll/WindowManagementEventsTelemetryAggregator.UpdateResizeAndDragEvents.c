/*
 * XREFs of ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@AEBI@Z
 *     ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 *     ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
        WindowManagementEventsTelemetryAggregator *this,
        int a2,
        int a3)
{
  struct WindowManagementEventsTelemetry::InputCount *v5; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    *((_BYTE *)this + 56) = 1;
    v5 = (struct WindowManagementEventsTelemetry::InputCount *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                                                                 (__int64 *)this,
                                                                 &v6);
    IncrementInputCount(v5, a3);
  }
  if ( WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(this) )
  {
    WindowManagementEventsTelemetryAggregator::SendPendingEvents((LARGE_INTEGER *)this);
  }
}
