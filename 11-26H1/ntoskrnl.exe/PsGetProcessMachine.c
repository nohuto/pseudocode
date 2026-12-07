/*
 * XREFs of PsGetProcessMachine
 * Callers:
 *     MiLogHotPatchRundownForProcess
 *     PspSelectMachineForProcess
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessMachine(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 1772);
}
