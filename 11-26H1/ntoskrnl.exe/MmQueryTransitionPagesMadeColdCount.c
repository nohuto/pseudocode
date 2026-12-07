/*
 * XREFs of MmQueryTransitionPagesMadeColdCount
 * Callers:
 *     PfSnCheckActionsNeeded
 * Callees:
 *     <none>
 */

__int64 __fastcall MmQueryTransitionPagesMadeColdCount(int *a1)
{
  *a1 = dword_140E36988 & 1;
  return (unsigned int)dword_140E34CC4;
}
