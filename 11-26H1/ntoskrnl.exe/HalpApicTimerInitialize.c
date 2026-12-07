/*
 * XREFs of HalpApicTimerInitialize
 * Callers:
 *     HalpApicTimerStop
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicTimerInitialize(unsigned __int8 *a1)
{
  unsigned __int8 *v1; // rbx

  v1 = a1;
  guard_dispatch_icall_no_overrides(992LL, *((unsigned int *)a1 + 1));
  LODWORD(v1) = *v1 | 0x30000;
  guard_dispatch_icall_no_overrides(896LL, 0xFFFFFFFFLL);
  guard_dispatch_icall_no_overrides(800LL, (unsigned int)v1);
  return 0LL;
}
