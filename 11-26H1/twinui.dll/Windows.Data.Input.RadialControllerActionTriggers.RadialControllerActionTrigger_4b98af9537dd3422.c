/*
 * XREFs of ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 * Callers:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rdx

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(this);
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>((_QWORD *)(v1 + 24));
  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>((_QWORD *)(v2 + 48));
  return v3;
}
