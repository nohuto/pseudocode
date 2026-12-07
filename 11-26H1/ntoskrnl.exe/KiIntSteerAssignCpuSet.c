/*
 * XREFs of KiIntSteerAssignCpuSet
 * Callers:
 *     KeIntSteerAssignCpuSet
 *     KeIntSteerAssignCpuSetForGsiv
 * Callees:
 *     KiIntSteerClearCpuSetAssignment
 *     KiIntSteerComputeCpuSet
 */

void __fastcall KiIntSteerAssignCpuSet(__int64 a1, __int16 a2, __int64 a3)
{
  if ( *(_BYTE *)(a1 + 132) && *(_WORD *)(a1 + 72) == a2 && *(_QWORD *)(a1 + 136) != a3 )
  {
    *(_QWORD *)(a1 + 136) = a3;
    if ( (int)KiIntSteerComputeCpuSet(a1) < 0 )
    {
      KiIntSteerClearCpuSetAssignment(a1);
    }
  }
}
