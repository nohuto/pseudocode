/*
 * XREFs of ??0CDisplayScenarioContextScope@@QEAA@AEAVCDisplayScenarioContextCarrier@@@Z
 * Callers:
 *     DrvProcessDxgkDisplayCallout
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 */

CDisplayScenarioContextScope *__fastcall CDisplayScenarioContextScope::CDisplayScenarioContextScope(
        CDisplayScenarioContextScope *this,
        struct CDisplayScenarioContextCarrier *a2)
{
  *(_BYTE *)this = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor(
    this,
    (const struct _GUID *)(*((_QWORD *)a2 + 1) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)a2 + 1) >> 64)),
    0,
    0);
  return this;
}
