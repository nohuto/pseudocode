/*
 * XREFs of CreateProcessNotifyRoutineEx @ 0x1400AC1E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpCreateProcessNotifyRoutine @ 0x1400AC210 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1400ACFAC (WfpExitProcessNotifyRoutine.c)
 */

__int64 __fastcall CreateProcessNotifyRoutineEx(struct _KPROCESS *a1, __int64 a2, __int64 a3)
{
  if ( a3 )
    return WfpCreateProcessNotifyRoutine(a1);
  else
    return WfpExitProcessNotifyRoutine(a1);
}
