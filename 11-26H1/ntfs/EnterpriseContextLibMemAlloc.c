/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x140031100
 * Callers:
 *     InitSubjectByTokenPointer @ 0x140030BA0 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x140030EA4 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1400595FC (SrpCreateEnterpriseId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1)
{
  KIRQL CurrentIrql; // al
  __int64 v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  v3 = 258LL;
  if ( CurrentIrql > 1u )
    v3 = 66LL;
  return ExAllocatePool2(v3, a1, 1950576197LL);
}
