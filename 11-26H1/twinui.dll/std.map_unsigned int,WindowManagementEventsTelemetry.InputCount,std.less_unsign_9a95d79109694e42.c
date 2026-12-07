/*
 * XREFs of ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@AEBI@Z
 * Callers:
 *     ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z
 * Callees:
 *     ??$_Try_emplace@I$$V@?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@_N@1@$$QEAI@Z
 */

__int64 __fastcall std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
        __int64 *a1,
        _DWORD *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::_Try_emplace<unsigned int,>(
                      a1,
                      (__int64)v3,
                      a2)
       + 32LL;
}
