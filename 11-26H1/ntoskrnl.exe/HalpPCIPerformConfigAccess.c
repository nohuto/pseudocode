/*
 * XREFs of HalpPCIPerformConfigAccess
 * Callers:
 *     HalpPciAccessIoConfigSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall HalpPCIPerformConfigAccess(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  int i; // ebx
  unsigned int v9; // eax

  for ( i = a5; i; i -= v9 )
  {
    v9 = guard_dispatch_icall_no_overrides(a2, a3, a4);
    a4 += v9;
    a3 += v9;
  }
}
