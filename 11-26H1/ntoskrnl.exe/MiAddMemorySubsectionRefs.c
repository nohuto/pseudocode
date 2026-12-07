/*
 * XREFs of MiAddMemorySubsectionRefs
 * Callers:
 *     MiCreateDynamicPfns
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReferenceControlAreaPfn
 */

__int64 __fastcall MiAddMemorySubsectionRefs(__int64 *a1, unsigned int a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v5; // rdx
  __int64 result; // rax

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  MiReferenceControlAreaPfn(*a1, (__int64)a1, a2);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
