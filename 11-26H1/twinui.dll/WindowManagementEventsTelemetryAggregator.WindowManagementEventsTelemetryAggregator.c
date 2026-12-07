/*
 * XREFs of ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ
 * Callers:
 *     ??$make_shared@VWindowManagementEventsTelemetryAggregator@@$$V@std@@YA?AV?$shared_ptr@VWindowManagementEventsTelemetryAggregator@@@0@XZ
 * Callees:
 *     ??0?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAA@XZ
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@AEBI@Z
 */

// Hidden C++ exception states: #wind=1
WindowManagementEventsTelemetryAggregator *__fastcall WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator(
        WindowManagementEventsTelemetryAggregator *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v5; // [rsp+58h] [rbp+10h] BYREF

  std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::map<unsigned int,WindowManagementEventsTelemetry::InputCount>(this);
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 28) = 0;
  QueryPerformanceFrequency((LARGE_INTEGER *)this + 6);
  QueryPerformanceCounter((LARGE_INTEGER *)this + 5);
  v5 = 0;
  v2 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v5);
  *(_OWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  v5 = 2;
  v3 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v5);
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  return this;
}
