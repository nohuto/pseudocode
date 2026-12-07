/*
 * XREFs of HalpApicSetPriority
 * Callers:
 *     HalpApicInitializeLocalUnit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

struct _KPRCB *__fastcall HalpApicSetPriority(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  struct _KPRCB *result; // rax

  v2 = a2;
  guard_dispatch_icall_no_overrides(128LL, 16 * a2);
  guard_dispatch_icall_no_overrides(128LL);
  result = KeGetCurrentPrcb();
  if ( result->CpuVendor == 1 )
  {
    __writecr8(v2);
  }
  return result;
}
