/*
 * XREFs of ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 * Callers:
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@AEBI@Z
 *     ?WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z
 */

void __fastcall WindowManagementEventsTelemetryAggregator::SendResizeDragEvent(
        WindowManagementEventsTelemetryAggregator *this)
{
  __int64 v2; // rax
  const struct WindowManagementEventsTelemetry::InputCount *v3; // rbx
  const struct WindowManagementEventsTelemetry::InputCount *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // [rsp+50h] [rbp+10h] BYREF
  int v8; // [rsp+58h] [rbp+18h] BYREF

  v7 = 2;
  v2 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v7);
  v8 = 0;
  v3 = (const struct WindowManagementEventsTelemetry::InputCount *)v2;
  v4 = (const struct WindowManagementEventsTelemetry::InputCount *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                                                                     (__int64 *)this,
                                                                     &v8);
  WindowManagementEventsTelemetry::WindowResizeDragManipulationSummary(v4, v3);
  v7 = 0;
  v5 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v7);
  *(_OWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  v7 = 2;
  v6 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v7);
  *(_OWORD *)v6 = 0LL;
  *(_QWORD *)(v6 + 16) = 0LL;
  *((_BYTE *)this + 56) = 0;
}
