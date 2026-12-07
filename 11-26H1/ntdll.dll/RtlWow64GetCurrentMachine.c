/*
 * XREFs of RtlWow64GetCurrentMachine
 * Callers:
 *     <none>
 * Callees:
 *     RtlWow64GetCurrentCpuArea
 */

USHORT RtlWow64GetCurrentMachine(void)
{
  USHORT v0; // cx
  USHORT v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = -31132;
  v2 = -31132;
  if ( NtCurrentTeb()->WowTebOffset > 0 )
  {
    RtlWow64GetCurrentCpuArea(&v2, 0LL, 0LL);
    return v2;
  }
  return v0;
}
