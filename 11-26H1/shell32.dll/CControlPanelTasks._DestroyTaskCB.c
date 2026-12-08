/*
 * XREFs of ?_DestroyTaskCB@CControlPanelTasks@@CAHPEAUCONTROLPANELTASK@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

__int64 __fastcall CControlPanelTasks::_DestroyTaskCB(struct CONTROLPANELTASK *a1, void *a2)
{
  CoTaskMemFree(*((LPVOID *)a1 + 4));
  CoTaskMemFree(*((LPVOID *)a1 + 10));
  CoTaskMemFree(*((LPVOID *)a1 + 6));
  CoTaskMemFree(*((LPVOID *)a1 + 5));
  CoTaskMemFree(*((LPVOID *)a1 + 11));
  SafeRelease<IUpdatableItemSet>((IUnknown *)a1 + 7);
  return 1LL;
}
