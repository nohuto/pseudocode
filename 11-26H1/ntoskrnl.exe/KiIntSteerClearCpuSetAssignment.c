/*
 * XREFs of KiIntSteerClearCpuSetAssignment
 * Callers:
 *     KeIntSteerAssignCpuSet
 *     KeIntSteerAssignCpuSetForGsiv
 *     KiIntSteerAssignCpuSet
 * Callees:
 *     <none>
 */

void __fastcall KiIntSteerClearCpuSetAssignment(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 136) )
  {
    *(_WORD *)(a1 + 144) = 0;
    *(_QWORD *)(a1 + 136) = 0LL;
    *(_QWORD *)(a1 + 176) = 0LL;
  }
}
