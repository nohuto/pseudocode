/*
 * XREFs of ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x18006D448
 * Callers:
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x18006D2DC (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x18006D314 (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 *     ??1WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x18036C1AC (--1WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 * Callees:
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x18006D4B0 (-SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 *     ?WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z @ 0x180102A0C (-WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::SendPendingEvents(LARGE_INTEGER *this)
{
  if ( LOBYTE(this[7].LowPart) )
    WindowManagementEventsTelemetryAggregator::SendResizeDragEvent((WindowManagementEventsTelemetryAggregator *)this);
  if ( BYTE1(this[7].LowPart) )
  {
    WindowManagementEventsTelemetry::WindowSnapManipulationSummary((const struct WindowManagementEventsTelemetry::InputCount *)&this[2]);
    *(_OWORD *)&this[2].LowPart = 0LL;
    this[4].QuadPart = 0LL;
    BYTE1(this[7].LowPart) = 0;
  }
  QueryPerformanceCounter(this + 5);
}
