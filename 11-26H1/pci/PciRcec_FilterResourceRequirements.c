/*
 * XREFs of PciRcec_FilterResourceRequirements @ 0x140088DA0
 * Callers:
 *     <none>
 * Callees:
 *     PciFilterRequirementsListInterrupts @ 0x1400A954C (PciFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciRcec_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_QWORD *)(a1 + 56) )
    PciFilterRequirementsListInterrupts((*(_DWORD *)(a3 + 88) >> 4) & 1);
  return 0LL;
}
