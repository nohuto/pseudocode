/*
 * XREFs of ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x18052A900
 * Callers:
 *     <none>
 * Callees:
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180529C48 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 */

void __fastcall CSaveLocationsTask::v_RunTask(CEventResult **this, __int64 a2, __int64 a3)
{
  CSaveLocationsTask::_ApplyChanges((CSaveLocationsTask *)this, a2, a3);
  CEventResult::SignalDone(this[3], 0);
}
