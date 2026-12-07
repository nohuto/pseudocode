/*
 * XREFs of NtdllRunOnceInitMuiCrits
 * Callers:
 *     <none>
 * Callees:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 */

__int64 __fastcall NtdllRunOnceInitMuiCrits(PRTL_RUN_ONCE RunOnce, struct _KMUTANT **Parameter, PVOID *Context)
{
  KiInitializeMutant(*Parameter, 0, 1u, 0LL);
  return 1LL;
}
