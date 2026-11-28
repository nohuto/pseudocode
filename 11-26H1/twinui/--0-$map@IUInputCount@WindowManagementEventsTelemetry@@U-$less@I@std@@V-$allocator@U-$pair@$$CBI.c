/*
 * XREFs of ??0?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAA@XZ @ 0x18036BC04
 * Callers:
 *     ??0WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x18036BEC0 (--0WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::map<unsigned int,WindowManagementEventsTelemetry::InputCount>(
        _QWORD *a1)
{
  _QWORD *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = operator new(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *a1 = v2;
  return a1;
}
