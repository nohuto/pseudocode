/*
 * XREFs of VerifierPortIoAllocateMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IoAllocateMdl
 */

PMDL __fastcall VerifierPortIoAllocateMdl(void *a1, ULONG a2, BOOLEAN a3, BOOLEAN a4, PIRP Irp)
{
  if ( (VfRuleClasses & 0x400000) == 0 || (MmVerifierData & 1) != 0 || (MmVerifierData & 8) != 0 )
  {
    return (PMDL)guard_dispatch_icall_no_overrides((__int64)a1);
  }
  else
  {
    return IoAllocateMdl(a1, a2, a3, a4, Irp);
  }
}
