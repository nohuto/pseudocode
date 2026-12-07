/*
 * XREFs of HalpApicTimerArm
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicTimerArm(unsigned __int8 *a1, int a2, unsigned int a3)
{
  unsigned int v4; // r9d

  v4 = *a1 | 0x20000;
  if ( a2 != 2 )
  {
    v4 = *a1;
  }
  guard_dispatch_icall_no_overrides(800LL, v4);
  guard_dispatch_icall_no_overrides(992LL, *((unsigned int *)a1 + 1));
  guard_dispatch_icall_no_overrides(896LL, a3);
  return 0LL;
}
