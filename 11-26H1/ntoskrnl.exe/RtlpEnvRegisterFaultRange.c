/*
 * XREFs of RtlpEnvRegisterFaultRange
 * Callers:
 *     RtlCSparseBitmapStart
 * Callees:
 *     MmManageFaultRange
 */

__int64 __fastcall RtlpEnvRegisterFaultRange(ULONG_PTR a1, ULONG_PTR a2)
{
  return (unsigned int)MmManageFaultRange(a1, a2, 1) == 0 ? 0xC000009A : 0;
}
