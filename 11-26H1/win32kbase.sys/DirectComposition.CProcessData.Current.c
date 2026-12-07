/*
 * XREFs of ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 * Callers:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?DestroyHandle@CChannel@DirectComposition@@SAJI@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     NtDCompositionBoostCompositorClock
 *     NtDCompositionEnableMMCSS
 *     NtDCompositionSynchronize
 * Callees:
 *     <none>
 */

struct DirectComposition::CProcessData *__fastcall DirectComposition::CProcessData::Current(__int64 a1)
{
  _QWORD *CurrentProcessWin32Process; // rax

  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
  {
    return (struct DirectComposition::CProcessData *)CurrentProcessWin32Process[32];
  }
  else
  {
    return 0LL;
  }
}
