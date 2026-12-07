/*
 * XREFs of MiProcessSuitableForCombining
 * Callers:
 *     MiCapturePfnVm
 *     MiCombinePte
 *     MiCombineWorkingSet
 *     MiSharePagePrepare
 * Callees:
 *     MiIsStoreProcess
 */

_BOOL8 __fastcall MiProcessSuitableForCombining(__int64 a1)
{
  return (*(_DWORD *)(a1 + 500) & 0xC00u) >= 0xC00
      && !*(_QWORD *)(*(_QWORD *)(a1 + 1040) + 72LL)
      && !MiIsStoreProcess(a1);
}
