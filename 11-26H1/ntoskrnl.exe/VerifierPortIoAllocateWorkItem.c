/*
 * XREFs of VerifierPortIoAllocateWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall VerifierPortIoAllocateWorkItem(__int64 a1, __int64 a2)
{
  return guard_dispatch_icall_no_overrides(a1, a2, IovAllocateWorkItem);
}
